#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CMCJGOBHEMN_CTOR_OFFSET UNITYSDK_OFFSET(0xED6EEA0)
#define CMCJGOBHEMN_NHMHMBBMKID_OFFSET UNITYSDK_OFFSET(0xED6ECA0)
#define CMCJGOBHEMN_NHMEGICGKHG_OFFSET UNITYSDK_OFFSET(0xED6ED00)
#define CMCJGOBHEMN_ALJIOCDBMKO_OFFSET UNITYSDK_OFFSET(0xED6EDC0)

namespace offsets {
struct CMCJGOBHEMN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68624u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NLCIBEBAPEK = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED6EEA0u;
    static constexpr ::std::uintptr_t kRva_NHMHMBBMKID = 0xED6ECA0u;
    static constexpr ::std::uintptr_t kRva_NHMEGICGKHG = 0xED6ED00u;
    static constexpr ::std::uintptr_t kRva_ALJIOCDBMKO = 0xED6EDC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CMCJGOBHEMN_TypeDefinitionIndex = 68624u;
#pragma pack(push, 1)
class CMCJGOBHEMN : public ::Il2CppObject {
public:
    ::Il2CppObject* NLCIBEBAPEK; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED6EEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMCJGOBHEMN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMCJGOBHEMN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NHMHMBBMKID = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NHMHMBBMKID { static constexpr ::std::uintptr_t rva = 0xED6ECA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHMHMBBMKID"; using Fn = Fn_NHMHMBBMKID; };
    ::System::Boolean NHMHMBBMKID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMCJGOBHEMN_NHMHMBBMKID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMCJGOBHEMN_NHMHMBBMKID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NHMEGICGKHG = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_NHMEGICGKHG { static constexpr ::std::uintptr_t rva = 0xED6ED00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHMEGICGKHG"; using Fn = Fn_NHMEGICGKHG; };
    ::System::Void NHMEGICGKHG(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMCJGOBHEMN_NHMEGICGKHG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMCJGOBHEMN_NHMEGICGKHG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ALJIOCDBMKO = ::System::Void (*)(void*, ::KFNCAIHIHCM*, const ::MethodInfo*);
    struct Hook_ALJIOCDBMKO { static constexpr ::std::uintptr_t rva = 0xED6EDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALJIOCDBMKO"; using Fn = Fn_ALJIOCDBMKO; };
    ::System::Void ALJIOCDBMKO(::KFNCAIHIHCM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMCJGOBHEMN_ALJIOCDBMKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KFNCAIHIHCM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMCJGOBHEMN_ALJIOCDBMKO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CMCJGOBHEMN) == 0x18, "CMCJGOBHEMN size mismatch");
static_assert(offsetof(CMCJGOBHEMN, NLCIBEBAPEK) == 0x10, "CMCJGOBHEMN.NLCIBEBAPEK offset mismatch");
UNITYSDK_DIAG_POP
