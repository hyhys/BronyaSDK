#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define GCEJKLFGMCF_ACOOCANFNOG_OFFSET UNITYSDK_OFFSET(0x1EAB0D90)
#define GCEJKLFGMCF_MHNCIMNFDAF_OFFSET UNITYSDK_OFFSET(0x1EAB0E20)
#define GCEJKLFGMCF_KNCOAPHOPKG_OFFSET UNITYSDK_OFFSET(0x1EAB0F00)
#define GCEJKLFGMCF_MMDPMEAHNBC_OFFSET UNITYSDK_OFFSET(0x1EAB10E0)
#define GCEJKLFGMCF_LPENFMNKMEO_OFFSET UNITYSDK_OFFSET(0x1EAB1290)
#define GCEJKLFGMCF_PEGNIMOJGMD_OFFSET UNITYSDK_OFFSET(0x1EAB1320)
#define GCEJKLFGMCF_NPMPAPPNADO_OFFSET UNITYSDK_OFFSET(0x1EAB1590)
#define GCEJKLFGMCF_IPCNGGJPKLF_OFFSET UNITYSDK_OFFSET(0x1EAB1810)
#define GCEJKLFGMCF_IPCNGGJPKLF_OFFSET_2 UNITYSDK_OFFSET(0x1EAB1AA0)
#define GCEJKLFGMCF_LJBDLFEAMBG_OFFSET UNITYSDK_OFFSET(0x1EAB2070)

namespace offsets {
struct GCEJKLFGMCF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43690u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ACOOCANFNOG = 0x1EAB0D90u;
    static constexpr ::std::uintptr_t kRva_MHNCIMNFDAF = 0x1EAB0E20u;
    static constexpr ::std::uintptr_t kRva_KNCOAPHOPKG = 0x1EAB0F00u;
    static constexpr ::std::uintptr_t kRva_MMDPMEAHNBC = 0x1EAB10E0u;
    static constexpr ::std::uintptr_t kRva_LPENFMNKMEO = 0x1EAB1290u;
    static constexpr ::std::uintptr_t kRva_PEGNIMOJGMD = 0x1EAB1320u;
    static constexpr ::std::uintptr_t kRva_NPMPAPPNADO = 0x1EAB1590u;
    static constexpr ::std::uintptr_t kRva_IPCNGGJPKLF = 0x1EAB1810u;
    static constexpr ::std::uintptr_t kRva_IPCNGGJPKLF_2 = 0x1EAB1AA0u;
    static constexpr ::std::uintptr_t kRva_LJBDLFEAMBG = 0x1EAB2070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GCEJKLFGMCF_TypeDefinitionIndex = 43690u;
#pragma pack(push, 1)
class GCEJKLFGMCF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ACOOCANFNOG = ::System::Single (*)(::System::Single, const ::MethodInfo*);
    struct Hook_ACOOCANFNOG { static constexpr ::std::uintptr_t rva = 0x1EAB0D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACOOCANFNOG"; using Fn = Fn_ACOOCANFNOG; };
    static ::System::Single ACOOCANFNOG(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCEJKLFGMCF_ACOOCANFNOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCEJKLFGMCF_ACOOCANFNOG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MHNCIMNFDAF = ::System::Single (*)(::System::Single, const ::MethodInfo*);
    struct Hook_MHNCIMNFDAF { static constexpr ::std::uintptr_t rva = 0x1EAB0E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHNCIMNFDAF"; using Fn = Fn_MHNCIMNFDAF; };
    static ::System::Single MHNCIMNFDAF(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCEJKLFGMCF_MHNCIMNFDAF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCEJKLFGMCF_MHNCIMNFDAF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KNCOAPHOPKG = ::System::Single (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_KNCOAPHOPKG { static constexpr ::std::uintptr_t rva = 0x1EAB0F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNCOAPHOPKG"; using Fn = Fn_KNCOAPHOPKG; };
    static ::System::Single KNCOAPHOPKG(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCEJKLFGMCF_KNCOAPHOPKG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCEJKLFGMCF_KNCOAPHOPKG_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_MMDPMEAHNBC = ::System::Boolean (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_MMDPMEAHNBC { static constexpr ::std::uintptr_t rva = 0x1EAB10E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMDPMEAHNBC"; using Fn = Fn_MMDPMEAHNBC; };
    static ::System::Boolean MMDPMEAHNBC(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCEJKLFGMCF_MMDPMEAHNBC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCEJKLFGMCF_MMDPMEAHNBC_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LPENFMNKMEO = ::System::Single (*)(::System::Single, const ::MethodInfo*);
    struct Hook_LPENFMNKMEO { static constexpr ::std::uintptr_t rva = 0x1EAB1290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPENFMNKMEO"; using Fn = Fn_LPENFMNKMEO; };
    static ::System::Single LPENFMNKMEO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCEJKLFGMCF_LPENFMNKMEO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCEJKLFGMCF_LPENFMNKMEO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PEGNIMOJGMD = ::System::Boolean (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_PEGNIMOJGMD { static constexpr ::std::uintptr_t rva = 0x1EAB1320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEGNIMOJGMD"; using Fn = Fn_PEGNIMOJGMD; };
    static ::System::Boolean PEGNIMOJGMD(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCEJKLFGMCF_PEGNIMOJGMD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCEJKLFGMCF_PEGNIMOJGMD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NPMPAPPNADO = ::System::Boolean (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_NPMPAPPNADO { static constexpr ::std::uintptr_t rva = 0x1EAB1590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPMPAPPNADO"; using Fn = Fn_NPMPAPPNADO; };
    static ::System::Boolean NPMPAPPNADO(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCEJKLFGMCF_NPMPAPPNADO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCEJKLFGMCF_NPMPAPPNADO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IPCNGGJPKLF = ::UnityEngine::Quaternion (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_IPCNGGJPKLF { static constexpr ::std::uintptr_t rva = 0x1EAB1810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPCNGGJPKLF"; using Fn = Fn_IPCNGGJPKLF; };
    static ::UnityEngine::Quaternion IPCNGGJPKLF(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCEJKLFGMCF_IPCNGGJPKLF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCEJKLFGMCF_IPCNGGJPKLF_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IPCNGGJPKLF_2 = ::UnityEngine::Quaternion (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_IPCNGGJPKLF_2 { static constexpr ::std::uintptr_t rva = 0x1EAB1AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPCNGGJPKLF"; using Fn = Fn_IPCNGGJPKLF_2; };
    static ::UnityEngine::Quaternion IPCNGGJPKLF_2(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCEJKLFGMCF_IPCNGGJPKLF_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCEJKLFGMCF_IPCNGGJPKLF_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LJBDLFEAMBG = ::System::Single (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_LJBDLFEAMBG { static constexpr ::std::uintptr_t rva = 0x1EAB2070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJBDLFEAMBG"; using Fn = Fn_LJBDLFEAMBG; };
    static ::System::Single LJBDLFEAMBG(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCEJKLFGMCF_LJBDLFEAMBG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCEJKLFGMCF_LJBDLFEAMBG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GCEJKLFGMCF) == 0x10, "GCEJKLFGMCF size mismatch");
UNITYSDK_DIAG_POP
