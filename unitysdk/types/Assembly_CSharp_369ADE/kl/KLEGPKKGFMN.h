#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KLEGPKKGFMN_CCTOR_OFFSET UNITYSDK_OFFSET(0xC473760)
#define KLEGPKKGFMN_HGHCGAENJDJ_OFFSET UNITYSDK_OFFSET(0xC472E50)
#define KLEGPKKGFMN_BBJNNAEEOLO_OFFSET UNITYSDK_OFFSET(0xC472FC0)
#define KLEGPKKGFMN_CEKCDHGFDAO_OFFSET UNITYSDK_OFFSET(0xC473320)
#define KLEGPKKGFMN_KNHPNCLMKMD_OFFSET UNITYSDK_OFFSET(0xC473380)

namespace offsets {
struct KLEGPKKGFMN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63679u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_NPIPNPBCKGF = 0x420B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC473760u;
    static constexpr ::std::uintptr_t kRva_HGHCGAENJDJ = 0xC472E50u;
    static constexpr ::std::uintptr_t kRva_BBJNNAEEOLO = 0xC472FC0u;
    static constexpr ::std::uintptr_t kRva_CEKCDHGFDAO = 0xC473320u;
    static constexpr ::std::uintptr_t kRva_KNHPNCLMKMD = 0xC473380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KLEGPKKGFMN_TypeDefinitionIndex = 63679u;
#pragma pack(push, 1)
class KLEGPKKGFMN : public ::Il2CppObject {
public:
    using OLPPBNKJJOL = ::KLEGPKKGFMN__OLPPBNKJJOL;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::Il2CppObject*>** StaticGet_NPIPNPBCKGF() noexcept {
        return reinterpret_cast<::Il2CppList<::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(KLEGPKKGFMN_TypeDefinitionIndex, 0x420B0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC473760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLEGPKKGFMN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLEGPKKGFMN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HGHCGAENJDJ = ::KNGDGMPKJIF* (*)(const ::MethodInfo*);
    struct Hook_HGHCGAENJDJ { static constexpr ::std::uintptr_t rva = 0xC472E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGHCGAENJDJ"; using Fn = Fn_HGHCGAENJDJ; };
    static ::KNGDGMPKJIF* HGHCGAENJDJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLEGPKKGFMN_HGHCGAENJDJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KNGDGMPKJIF* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLEGPKKGFMN_HGHCGAENJDJ_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_BBJNNAEEOLO = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_BBJNNAEEOLO { static constexpr ::std::uintptr_t rva = 0xC472FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBJNNAEEOLO"; using Fn = Fn_BBJNNAEEOLO; };
    static ::System::Void BBJNNAEEOLO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLEGPKKGFMN_BBJNNAEEOLO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLEGPKKGFMN_BBJNNAEEOLO_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CEKCDHGFDAO = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_CEKCDHGFDAO { static constexpr ::std::uintptr_t rva = 0xC473320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEKCDHGFDAO"; using Fn = Fn_CEKCDHGFDAO; };
    static ::System::Void CEKCDHGFDAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLEGPKKGFMN_CEKCDHGFDAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLEGPKKGFMN_CEKCDHGFDAO_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KNHPNCLMKMD = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_KNHPNCLMKMD { static constexpr ::std::uintptr_t rva = 0xC473380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNHPNCLMKMD"; using Fn = Fn_KNHPNCLMKMD; };
    static ::System::Void KNHPNCLMKMD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLEGPKKGFMN_KNHPNCLMKMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLEGPKKGFMN_KNHPNCLMKMD_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KLEGPKKGFMN) == 0x10, "KLEGPKKGFMN size mismatch");
UNITYSDK_DIAG_POP
