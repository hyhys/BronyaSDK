#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DHADINIAOAA_CTOR_OFFSET UNITYSDK_OFFSET(0x10378740)
#define DHADINIAOAA_OCABOKGMPMC_OFFSET UNITYSDK_OFFSET(0x10378250)
#define DHADINIAOAA_FPKLDCGAJGP_OFFSET UNITYSDK_OFFSET(0x103783A0)
#define DHADINIAOAA_ENFHMANMFGL_OFFSET UNITYSDK_OFFSET(0x10378300)

namespace offsets {
struct DHADINIAOAA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62246u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x10378740u;
    static constexpr ::std::uintptr_t kRva_OCABOKGMPMC = 0x10378250u;
    static constexpr ::std::uintptr_t kRva_FPKLDCGAJGP = 0x103783A0u;
    static constexpr ::std::uintptr_t kRva_ENFHMANMFGL = 0x10378300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DHADINIAOAA_TypeDefinitionIndex = 62246u;
#pragma pack(push, 1)
class DHADINIAOAA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x10378740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHADINIAOAA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHADINIAOAA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OCABOKGMPMC = ::System::Boolean (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_OCABOKGMPMC { static constexpr ::std::uintptr_t rva = 0x10378250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCABOKGMPMC"; using Fn = Fn_OCABOKGMPMC; };
    ::System::Boolean OCABOKGMPMC(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHADINIAOAA_OCABOKGMPMC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHADINIAOAA_OCABOKGMPMC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FPKLDCGAJGP = ::System::Boolean (*)(void*, ::Il2CppArray<::System::Byte>*, ::Il2CppDictionary<::RPG::Client::CloudGraphicsSettingType, ::System::UInt32>**, const ::MethodInfo*);
    struct Hook_FPKLDCGAJGP { static constexpr ::std::uintptr_t rva = 0x103783A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPKLDCGAJGP"; using Fn = Fn_FPKLDCGAJGP; };
    ::System::Boolean FPKLDCGAJGP(::Il2CppArray<::System::Byte>* a1, ::Il2CppDictionary<::RPG::Client::CloudGraphicsSettingType, ::System::UInt32>** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHADINIAOAA_FPKLDCGAJGP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppArray<::System::Byte>*, ::Il2CppDictionary<::RPG::Client::CloudGraphicsSettingType, ::System::UInt32>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHADINIAOAA_FPKLDCGAJGP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ENFHMANMFGL = ::System::UInt32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ENFHMANMFGL { static constexpr ::std::uintptr_t rva = 0x10378300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENFHMANMFGL"; using Fn = Fn_ENFHMANMFGL; };
    ::System::UInt32 ENFHMANMFGL(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHADINIAOAA_ENFHMANMFGL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHADINIAOAA_ENFHMANMFGL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DHADINIAOAA) == 0x10, "DHADINIAOAA size mismatch");
UNITYSDK_DIAG_POP
