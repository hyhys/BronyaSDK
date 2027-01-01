#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HKENHAIMOCH_CTOR_OFFSET UNITYSDK_OFFSET(0x17810930)
#define HKENHAIMOCH_CCTOR_OFFSET UNITYSDK_OFFSET(0x17810AA0)
#define HKENHAIMOCH_MFCNJKGAELC_OFFSET UNITYSDK_OFFSET(0x1780E5B0)
#define HKENHAIMOCH_ADILDHCDJDJ_OFFSET UNITYSDK_OFFSET(0x178109D0)
#define HKENHAIMOCH_DEPLIJCBDMG_OFFSET UNITYSDK_OFFSET(0x17810A30)
#define HKENHAIMOCH_GHBGHGPMAGD_OFFSET UNITYSDK_OFFSET(0x17810940)

namespace offsets {
struct HKENHAIMOCH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66855u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AFMBJMGJOCG = 0x10u;
    static constexpr ::std::uint32_t kStatic_LDBOLICCMOC = 0x16630u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17810930u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17810AA0u;
    static constexpr ::std::uintptr_t kRva_MFCNJKGAELC = 0x1780E5B0u;
    static constexpr ::std::uintptr_t kRva_ADILDHCDJDJ = 0x178109D0u;
    static constexpr ::std::uintptr_t kRva_DEPLIJCBDMG = 0x17810A30u;
    static constexpr ::std::uintptr_t kRva_GHBGHGPMAGD = 0x17810940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HKENHAIMOCH_TypeDefinitionIndex = 66855u;
#pragma pack(push, 1)
class HKENHAIMOCH : public ::Il2CppObject {
public:
    ::Il2CppList<::JHGAJMAOPJE*>* AFMBJMGJOCG; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::UInt32* StaticGet_LDBOLICCMOC() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(HKENHAIMOCH_TypeDefinitionIndex, 0x16630u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17810930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKENHAIMOCH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKENHAIMOCH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17810AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKENHAIMOCH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKENHAIMOCH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_MFCNJKGAELC = ::HKENHAIMOCH* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MFCNJKGAELC { static constexpr ::std::uintptr_t rva = 0x1780E5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFCNJKGAELC"; using Fn = Fn_MFCNJKGAELC; };
    static ::HKENHAIMOCH* MFCNJKGAELC(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKENHAIMOCH_MFCNJKGAELC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HKENHAIMOCH* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKENHAIMOCH_MFCNJKGAELC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ADILDHCDJDJ = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_ADILDHCDJDJ { static constexpr ::std::uintptr_t rva = 0x178109D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADILDHCDJDJ"; using Fn = Fn_ADILDHCDJDJ; };
    static ::System::UInt32 ADILDHCDJDJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKENHAIMOCH_ADILDHCDJDJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKENHAIMOCH_ADILDHCDJDJ_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_DEPLIJCBDMG = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_DEPLIJCBDMG { static constexpr ::std::uintptr_t rva = 0x17810A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEPLIJCBDMG"; using Fn = Fn_DEPLIJCBDMG; };
    static ::System::Void DEPLIJCBDMG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKENHAIMOCH_DEPLIJCBDMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKENHAIMOCH_DEPLIJCBDMG_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GHBGHGPMAGD = ::System::Boolean (*)(::RPG::GameCore::RuntimeGroupInfo*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GHBGHGPMAGD { static constexpr ::std::uintptr_t rva = 0x17810940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHBGHGPMAGD"; using Fn = Fn_GHBGHGPMAGD; };
    static ::System::Boolean GHBGHGPMAGD(::RPG::GameCore::RuntimeGroupInfo* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKENHAIMOCH_GHBGHGPMAGD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::RuntimeGroupInfo*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKENHAIMOCH_GHBGHGPMAGD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HKENHAIMOCH) == 0x18, "HKENHAIMOCH size mismatch");
static_assert(offsetof(HKENHAIMOCH, AFMBJMGJOCG) == 0x10, "HKENHAIMOCH.AFMBJMGJOCG offset mismatch");
UNITYSDK_DIAG_POP
