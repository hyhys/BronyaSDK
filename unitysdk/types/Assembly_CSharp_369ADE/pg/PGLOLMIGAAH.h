#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PGLOLMIGAAH_LDPKCBJNIDL_OFFSET UNITYSDK_OFFSET(0xD365E30)
#define PGLOLMIGAAH_LDPKCBJNIDL_OFFSET_2 UNITYSDK_OFFSET(0xD365FC0)
#define PGLOLMIGAAH_HBBHEOLKKDE_OFFSET UNITYSDK_OFFSET(0xD3660E0)
#define PGLOLMIGAAH_HBBHEOLKKDE_OFFSET_2 UNITYSDK_OFFSET(0xD366150)
#define PGLOLMIGAAH_EILAFFGMCIF_OFFSET UNITYSDK_OFFSET(0xD366270)
#define PGLOLMIGAAH_EILAFFGMCIF_OFFSET_2 UNITYSDK_OFFSET(0xD366400)
#define PGLOLMIGAAH_FGFFBHKBGEN_OFFSET UNITYSDK_OFFSET(0xD366520)
#define PGLOLMIGAAH_FGFFBHKBGEN_OFFSET_2 UNITYSDK_OFFSET(0xD3666B0)
#define PGLOLMIGAAH_DIAAICPLCJO_OFFSET UNITYSDK_OFFSET(0xD3667D0)
#define PGLOLMIGAAH_DIAAICPLCJO_OFFSET_2 UNITYSDK_OFFSET(0xD366840)
#define PGLOLMIGAAH_ECDEMKMJJOF_OFFSET UNITYSDK_OFFSET(0xD366960)
#define PGLOLMIGAAH_ECDEMKMJJOF_OFFSET_2 UNITYSDK_OFFSET(0xD366B10)
#define PGLOLMIGAAH_IFPBKCMHOMN_OFFSET UNITYSDK_OFFSET(0xD366C60)
#define PGLOLMIGAAH_IFPBKCMHOMN_OFFSET_2 UNITYSDK_OFFSET(0xD366CD0)
#define PGLOLMIGAAH_NDABEMAONDD_OFFSET UNITYSDK_OFFSET(0xD366DF0)
#define PGLOLMIGAAH_NDABEMAONDD_OFFSET_2 UNITYSDK_OFFSET(0xD366E60)

namespace offsets {
struct PGLOLMIGAAH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72929u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_LDPKCBJNIDL = 0xD365E30u;
    static constexpr ::std::uintptr_t kRva_LDPKCBJNIDL_2 = 0xD365FC0u;
    static constexpr ::std::uintptr_t kRva_HBBHEOLKKDE = 0xD3660E0u;
    static constexpr ::std::uintptr_t kRva_HBBHEOLKKDE_2 = 0xD366150u;
    static constexpr ::std::uintptr_t kRva_EILAFFGMCIF = 0xD366270u;
    static constexpr ::std::uintptr_t kRva_EILAFFGMCIF_2 = 0xD366400u;
    static constexpr ::std::uintptr_t kRva_FGFFBHKBGEN = 0xD366520u;
    static constexpr ::std::uintptr_t kRva_FGFFBHKBGEN_2 = 0xD3666B0u;
    static constexpr ::std::uintptr_t kRva_DIAAICPLCJO = 0xD3667D0u;
    static constexpr ::std::uintptr_t kRva_DIAAICPLCJO_2 = 0xD366840u;
    static constexpr ::std::uintptr_t kRva_ECDEMKMJJOF = 0xD366960u;
    static constexpr ::std::uintptr_t kRva_ECDEMKMJJOF_2 = 0xD366B10u;
    static constexpr ::std::uintptr_t kRva_IFPBKCMHOMN = 0xD366C60u;
    static constexpr ::std::uintptr_t kRva_IFPBKCMHOMN_2 = 0xD366CD0u;
    static constexpr ::std::uintptr_t kRva_NDABEMAONDD = 0xD366DF0u;
    static constexpr ::std::uintptr_t kRva_NDABEMAONDD_2 = 0xD366E60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PGLOLMIGAAH_TypeDefinitionIndex = 72929u;
#pragma pack(push, 1)
class PGLOLMIGAAH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_LDPKCBJNIDL = ::UnityEngine::GameObject* (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_LDPKCBJNIDL { static constexpr ::std::uintptr_t rva = 0xD365E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDPKCBJNIDL"; using Fn = Fn_LDPKCBJNIDL; };
    static ::UnityEngine::GameObject* LDPKCBJNIDL(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGLOLMIGAAH_LDPKCBJNIDL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGLOLMIGAAH_LDPKCBJNIDL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LDPKCBJNIDL_2 = ::UnityEngine::Transform* (*)(::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_LDPKCBJNIDL_2 { static constexpr ::std::uintptr_t rva = 0xD365FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDPKCBJNIDL"; using Fn = Fn_LDPKCBJNIDL_2; };
    static ::UnityEngine::Transform* LDPKCBJNIDL_2(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGLOLMIGAAH_LDPKCBJNIDL_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGLOLMIGAAH_LDPKCBJNIDL_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HBBHEOLKKDE = ::UnityEngine::GameObject* (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_HBBHEOLKKDE { static constexpr ::std::uintptr_t rva = 0xD3660E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBBHEOLKKDE"; using Fn = Fn_HBBHEOLKKDE; };
    static ::UnityEngine::GameObject* HBBHEOLKKDE(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGLOLMIGAAH_HBBHEOLKKDE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGLOLMIGAAH_HBBHEOLKKDE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HBBHEOLKKDE_2 = ::UnityEngine::Transform* (*)(::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_HBBHEOLKKDE_2 { static constexpr ::std::uintptr_t rva = 0xD366150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBBHEOLKKDE"; using Fn = Fn_HBBHEOLKKDE_2; };
    static ::UnityEngine::Transform* HBBHEOLKKDE_2(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGLOLMIGAAH_HBBHEOLKKDE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGLOLMIGAAH_HBBHEOLKKDE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EILAFFGMCIF = ::UnityEngine::GameObject* (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_EILAFFGMCIF { static constexpr ::std::uintptr_t rva = 0xD366270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EILAFFGMCIF"; using Fn = Fn_EILAFFGMCIF; };
    static ::UnityEngine::GameObject* EILAFFGMCIF(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGLOLMIGAAH_EILAFFGMCIF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGLOLMIGAAH_EILAFFGMCIF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EILAFFGMCIF_2 = ::UnityEngine::Transform* (*)(::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_EILAFFGMCIF_2 { static constexpr ::std::uintptr_t rva = 0xD366400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EILAFFGMCIF"; using Fn = Fn_EILAFFGMCIF_2; };
    static ::UnityEngine::Transform* EILAFFGMCIF_2(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGLOLMIGAAH_EILAFFGMCIF_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGLOLMIGAAH_EILAFFGMCIF_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FGFFBHKBGEN = ::UnityEngine::GameObject* (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_FGFFBHKBGEN { static constexpr ::std::uintptr_t rva = 0xD366520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGFFBHKBGEN"; using Fn = Fn_FGFFBHKBGEN; };
    static ::UnityEngine::GameObject* FGFFBHKBGEN(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGLOLMIGAAH_FGFFBHKBGEN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGLOLMIGAAH_FGFFBHKBGEN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FGFFBHKBGEN_2 = ::UnityEngine::Transform* (*)(::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_FGFFBHKBGEN_2 { static constexpr ::std::uintptr_t rva = 0xD3666B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGFFBHKBGEN"; using Fn = Fn_FGFFBHKBGEN_2; };
    static ::UnityEngine::Transform* FGFFBHKBGEN_2(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGLOLMIGAAH_FGFFBHKBGEN_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGLOLMIGAAH_FGFFBHKBGEN_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DIAAICPLCJO = ::UnityEngine::GameObject* (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_DIAAICPLCJO { static constexpr ::std::uintptr_t rva = 0xD3667D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIAAICPLCJO"; using Fn = Fn_DIAAICPLCJO; };
    static ::UnityEngine::GameObject* DIAAICPLCJO(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGLOLMIGAAH_DIAAICPLCJO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGLOLMIGAAH_DIAAICPLCJO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DIAAICPLCJO_2 = ::UnityEngine::Transform* (*)(::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_DIAAICPLCJO_2 { static constexpr ::std::uintptr_t rva = 0xD366840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIAAICPLCJO"; using Fn = Fn_DIAAICPLCJO_2; };
    static ::UnityEngine::Transform* DIAAICPLCJO_2(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGLOLMIGAAH_DIAAICPLCJO_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGLOLMIGAAH_DIAAICPLCJO_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ECDEMKMJJOF = ::UnityEngine::GameObject* (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_ECDEMKMJJOF { static constexpr ::std::uintptr_t rva = 0xD366960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECDEMKMJJOF"; using Fn = Fn_ECDEMKMJJOF; };
    static ::UnityEngine::GameObject* ECDEMKMJJOF(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGLOLMIGAAH_ECDEMKMJJOF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGLOLMIGAAH_ECDEMKMJJOF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ECDEMKMJJOF_2 = ::UnityEngine::Transform* (*)(::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_ECDEMKMJJOF_2 { static constexpr ::std::uintptr_t rva = 0xD366B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECDEMKMJJOF"; using Fn = Fn_ECDEMKMJJOF_2; };
    static ::UnityEngine::Transform* ECDEMKMJJOF_2(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGLOLMIGAAH_ECDEMKMJJOF_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGLOLMIGAAH_ECDEMKMJJOF_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IFPBKCMHOMN = ::UnityEngine::GameObject* (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_IFPBKCMHOMN { static constexpr ::std::uintptr_t rva = 0xD366C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFPBKCMHOMN"; using Fn = Fn_IFPBKCMHOMN; };
    static ::UnityEngine::GameObject* IFPBKCMHOMN(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGLOLMIGAAH_IFPBKCMHOMN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGLOLMIGAAH_IFPBKCMHOMN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IFPBKCMHOMN_2 = ::UnityEngine::Transform* (*)(::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_IFPBKCMHOMN_2 { static constexpr ::std::uintptr_t rva = 0xD366CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFPBKCMHOMN"; using Fn = Fn_IFPBKCMHOMN_2; };
    static ::UnityEngine::Transform* IFPBKCMHOMN_2(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGLOLMIGAAH_IFPBKCMHOMN_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGLOLMIGAAH_IFPBKCMHOMN_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NDABEMAONDD = ::UnityEngine::GameObject* (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_NDABEMAONDD { static constexpr ::std::uintptr_t rva = 0xD366DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDABEMAONDD"; using Fn = Fn_NDABEMAONDD; };
    static ::UnityEngine::GameObject* NDABEMAONDD(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGLOLMIGAAH_NDABEMAONDD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGLOLMIGAAH_NDABEMAONDD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NDABEMAONDD_2 = ::UnityEngine::Transform* (*)(::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_NDABEMAONDD_2 { static constexpr ::std::uintptr_t rva = 0xD366E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDABEMAONDD"; using Fn = Fn_NDABEMAONDD_2; };
    static ::UnityEngine::Transform* NDABEMAONDD_2(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGLOLMIGAAH_NDABEMAONDD_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGLOLMIGAAH_NDABEMAONDD_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PGLOLMIGAAH) == 0x10, "PGLOLMIGAAH size mismatch");
UNITYSDK_DIAG_POP
