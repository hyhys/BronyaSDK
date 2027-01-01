#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define MCBOBKNFEHG_HBGEMMADAGI_OFFSET UNITYSDK_OFFSET(0x20DB5270)
#define MCBOBKNFEHG_KOKAMOMPFBJ_OFFSET UNITYSDK_OFFSET(0x20DB5480)
#define MCBOBKNFEHG_CFDBNDANDEN_OFFSET UNITYSDK_OFFSET(0x20DB55D0)
#define MCBOBKNFEHG_BMOMBCHEEEI_OFFSET UNITYSDK_OFFSET(0x20DB56A0)
#define MCBOBKNFEHG_PBINJCDGKMK_OFFSET UNITYSDK_OFFSET(0x20DB6150)
#define MCBOBKNFEHG_MIFJEKKLNHB_OFFSET UNITYSDK_OFFSET(0x20DB6370)
#define MCBOBKNFEHG_FICEJCCLPOF_OFFSET UNITYSDK_OFFSET(0x20DB6500)
#define MCBOBKNFEHG_OJJLNEIAOPN_OFFSET UNITYSDK_OFFSET(0x20DB65C0)
#define MCBOBKNFEHG_OGALGGPJOEF_OFFSET UNITYSDK_OFFSET(0x20DB58C0)
#define MCBOBKNFEHG_MDEEKBMBOIH_OFFSET UNITYSDK_OFFSET(0x20DB67A0)

namespace offsets {
struct MCBOBKNFEHG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36875u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_HBGEMMADAGI = 0x20DB5270u;
    static constexpr ::std::uintptr_t kRva_KOKAMOMPFBJ = 0x20DB5480u;
    static constexpr ::std::uintptr_t kRva_CFDBNDANDEN = 0x20DB55D0u;
    static constexpr ::std::uintptr_t kRva_BMOMBCHEEEI = 0x20DB56A0u;
    static constexpr ::std::uintptr_t kRva_PBINJCDGKMK = 0x20DB6150u;
    static constexpr ::std::uintptr_t kRva_MIFJEKKLNHB = 0x20DB6370u;
    static constexpr ::std::uintptr_t kRva_FICEJCCLPOF = 0x20DB6500u;
    static constexpr ::std::uintptr_t kRva_OJJLNEIAOPN = 0x20DB65C0u;
    static constexpr ::std::uintptr_t kRva_OGALGGPJOEF = 0x20DB58C0u;
    static constexpr ::std::uintptr_t kRva_MDEEKBMBOIH = 0x20DB67A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MCBOBKNFEHG_TypeDefinitionIndex = 36875u;
#pragma pack(push, 1)
class MCBOBKNFEHG : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_HBGEMMADAGI = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_HBGEMMADAGI { static constexpr ::std::uintptr_t rva = 0x20DB5270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBGEMMADAGI"; using Fn = Fn_HBGEMMADAGI; };
    static ::UnityEngine::Vector3 HBGEMMADAGI(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3 a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCBOBKNFEHG_HBGEMMADAGI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCBOBKNFEHG_HBGEMMADAGI_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_KOKAMOMPFBJ = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_KOKAMOMPFBJ { static constexpr ::std::uintptr_t rva = 0x20DB5480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOKAMOMPFBJ"; using Fn = Fn_KOKAMOMPFBJ; };
    static ::UnityEngine::Vector3 KOKAMOMPFBJ(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCBOBKNFEHG_KOKAMOMPFBJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCBOBKNFEHG_KOKAMOMPFBJ_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CFDBNDANDEN = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_CFDBNDANDEN { static constexpr ::std::uintptr_t rva = 0x20DB55D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFDBNDANDEN"; using Fn = Fn_CFDBNDANDEN; };
    static ::UnityEngine::Vector3 CFDBNDANDEN(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCBOBKNFEHG_CFDBNDANDEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCBOBKNFEHG_CFDBNDANDEN_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_BMOMBCHEEEI = ::UnityEngine::Vector3 (*)(::System::Single, ::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*);
    struct Hook_BMOMBCHEEEI { static constexpr ::std::uintptr_t rva = 0x20DB56A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMOMBCHEEEI"; using Fn = Fn_BMOMBCHEEEI; };
    static ::UnityEngine::Vector3 BMOMBCHEEEI(::System::Single a1, ::Il2CppArray<::UnityEngine::Vector3>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCBOBKNFEHG_BMOMBCHEEEI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::System::Single, ::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCBOBKNFEHG_BMOMBCHEEEI_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PBINJCDGKMK = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_PBINJCDGKMK { static constexpr ::std::uintptr_t rva = 0x20DB6150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBINJCDGKMK"; using Fn = Fn_PBINJCDGKMK; };
    static ::UnityEngine::Vector3 PBINJCDGKMK(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3 a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCBOBKNFEHG_PBINJCDGKMK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCBOBKNFEHG_PBINJCDGKMK_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_MIFJEKKLNHB = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_MIFJEKKLNHB { static constexpr ::std::uintptr_t rva = 0x20DB6370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIFJEKKLNHB"; using Fn = Fn_MIFJEKKLNHB; };
    static ::UnityEngine::Vector3 MIFJEKKLNHB(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCBOBKNFEHG_MIFJEKKLNHB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCBOBKNFEHG_MIFJEKKLNHB_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_FICEJCCLPOF = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_FICEJCCLPOF { static constexpr ::std::uintptr_t rva = 0x20DB6500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FICEJCCLPOF"; using Fn = Fn_FICEJCCLPOF; };
    static ::UnityEngine::Vector3 FICEJCCLPOF(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCBOBKNFEHG_FICEJCCLPOF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCBOBKNFEHG_FICEJCCLPOF_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_OJJLNEIAOPN = ::UnityEngine::Vector3 (*)(::System::Single, ::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*);
    struct Hook_OJJLNEIAOPN { static constexpr ::std::uintptr_t rva = 0x20DB65C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJJLNEIAOPN"; using Fn = Fn_OJJLNEIAOPN; };
    static ::UnityEngine::Vector3 OJJLNEIAOPN(::System::Single a1, ::Il2CppArray<::UnityEngine::Vector3>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCBOBKNFEHG_OJJLNEIAOPN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::System::Single, ::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCBOBKNFEHG_OJJLNEIAOPN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OGALGGPJOEF = ::System::Int32 (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_OGALGGPJOEF { static constexpr ::std::uintptr_t rva = 0x20DB58C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGALGGPJOEF"; using Fn = Fn_OGALGGPJOEF; };
    static ::System::Int32 OGALGGPJOEF(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCBOBKNFEHG_OGALGGPJOEF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCBOBKNFEHG_OGALGGPJOEF_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MDEEKBMBOIH = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_MDEEKBMBOIH { static constexpr ::std::uintptr_t rva = 0x20DB67A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDEEKBMBOIH"; using Fn = Fn_MDEEKBMBOIH; };
    static ::System::Int32 MDEEKBMBOIH(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCBOBKNFEHG_MDEEKBMBOIH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCBOBKNFEHG_MDEEKBMBOIH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MCBOBKNFEHG) == 0x10, "MCBOBKNFEHG size mismatch");
UNITYSDK_DIAG_POP
