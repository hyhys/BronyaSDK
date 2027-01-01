#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EDGKHGLGIGD_CTOR_OFFSET UNITYSDK_OFFSET(0x15CFC6B0)
#define EDGKHGLGIGD_DPMMPFGKAFJ_OFFSET UNITYSDK_OFFSET(0x15CFCD00)

namespace offsets {
struct EDGKHGLGIGD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85775u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EPCJPLMBLPA = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15CFC6B0u;
    static constexpr ::std::uintptr_t kRva_DPMMPFGKAFJ = 0x15CFCD00u;
    static constexpr int kSlot_DPMMPFGKAFJ = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EDGKHGLGIGD_TypeDefinitionIndex = 85775u;
#pragma pack(push, 1)
class EDGKHGLGIGD : public ::Il2CppObject {
public:
    using u_u_c = ::EDGKHGLGIGD__u_u_c;
    ::Il2CppDictionary<::System::UInt32, ::GBDIKBFIMIM*>* EPCJPLMBLPA; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15CFC6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDGKHGLGIGD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDGKHGLGIGD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DPMMPFGKAFJ = ::GBDIKBFIMIM* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DPMMPFGKAFJ { static constexpr ::std::uintptr_t rva = 0x15CFCD00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DPMMPFGKAFJ"; using Fn = Fn_DPMMPFGKAFJ; };
    ::GBDIKBFIMIM* DPMMPFGKAFJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDGKHGLGIGD_DPMMPFGKAFJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GBDIKBFIMIM* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDGKHGLGIGD_DPMMPFGKAFJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::GBDIKBFIMIM* CallVirtual_DPMMPFGKAFJ(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::GBDIKBFIMIM*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EDGKHGLGIGD) == 0x18, "EDGKHGLGIGD size mismatch");
static_assert(offsetof(EDGKHGLGIGD, EPCJPLMBLPA) == 0x10, "EDGKHGLGIGD.EPCJPLMBLPA offset mismatch");
UNITYSDK_DIAG_POP
