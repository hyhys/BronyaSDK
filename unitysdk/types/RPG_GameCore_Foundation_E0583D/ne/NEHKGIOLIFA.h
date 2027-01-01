#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define NEHKGIOLIFA_JNBKLKCHKIG_OFFSET UNITYSDK_OFFSET(0x1FE288C0)
#define NEHKGIOLIFA_CNPGFLLNLNK_OFFSET UNITYSDK_OFFSET(0x1FE28940)
#define NEHKGIOLIFA_JJPEKBAJKEL_OFFSET UNITYSDK_OFFSET(0x1FE28990)
#define NEHKGIOLIFA_JNDOGMFFOIM_OFFSET UNITYSDK_OFFSET(0x1FE289C0)
#define NEHKGIOLIFA_JNDOGMFFOIM_OFFSET_2 UNITYSDK_OFFSET(0x1FE28AD0)
#define NEHKGIOLIFA_LIJEDGNCNMM_OFFSET UNITYSDK_OFFSET(0x1FE28BD0)
#define NEHKGIOLIFA_LIJEDGNCNMM_OFFSET_2 UNITYSDK_OFFSET(0x1FE28D70)

namespace offsets {
struct NEHKGIOLIFA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6342u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_JNBKLKCHKIG = 0x1FE288C0u;
    static constexpr ::std::uintptr_t kRva_CNPGFLLNLNK = 0x1FE28940u;
    static constexpr ::std::uintptr_t kRva_JJPEKBAJKEL = 0x1FE28990u;
    static constexpr ::std::uintptr_t kRva_JNDOGMFFOIM = 0x1FE289C0u;
    static constexpr ::std::uintptr_t kRva_JNDOGMFFOIM_2 = 0x1FE28AD0u;
    static constexpr ::std::uintptr_t kRva_LIJEDGNCNMM = 0x1FE28BD0u;
    static constexpr ::std::uintptr_t kRva_LIJEDGNCNMM_2 = 0x1FE28D70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NEHKGIOLIFA_TypeDefinitionIndex = 6342u;
#pragma pack(push, 1)
class NEHKGIOLIFA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_JNBKLKCHKIG = ::UnityEngine::Rect (*)(::UnityEngine::Rect, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_JNBKLKCHKIG { static constexpr ::std::uintptr_t rva = 0x1FE288C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNBKLKCHKIG"; using Fn = Fn_JNBKLKCHKIG; };
    static ::UnityEngine::Rect JNBKLKCHKIG(::UnityEngine::Rect a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEHKGIOLIFA_JNBKLKCHKIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(::UnityEngine::Rect, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEHKGIOLIFA_JNBKLKCHKIG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CNPGFLLNLNK = ::UnityEngine::Vector2 (*)(::UnityEngine::Rect, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_CNPGFLLNLNK { static constexpr ::std::uintptr_t rva = 0x1FE28940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNPGFLLNLNK"; using Fn = Fn_CNPGFLLNLNK; };
    static ::UnityEngine::Vector2 CNPGFLLNLNK(::UnityEngine::Rect a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEHKGIOLIFA_CNPGFLLNLNK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(::UnityEngine::Rect, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEHKGIOLIFA_CNPGFLLNLNK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_JJPEKBAJKEL = ::UnityEngine::Rect (*)(::UnityEngine::Rect, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_JJPEKBAJKEL { static constexpr ::std::uintptr_t rva = 0x1FE28990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJPEKBAJKEL"; using Fn = Fn_JJPEKBAJKEL; };
    static ::UnityEngine::Rect JJPEKBAJKEL(::UnityEngine::Rect a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEHKGIOLIFA_JJPEKBAJKEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(::UnityEngine::Rect, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEHKGIOLIFA_JJPEKBAJKEL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_JNDOGMFFOIM = ::UnityEngine::Rect (*)(::UnityEngine::Rect, ::UnityEngine::Matrix4x4, const ::MethodInfo*);
    struct Hook_JNDOGMFFOIM { static constexpr ::std::uintptr_t rva = 0x1FE289C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNDOGMFFOIM"; using Fn = Fn_JNDOGMFFOIM; };
    static ::UnityEngine::Rect JNDOGMFFOIM(::UnityEngine::Rect a1, ::UnityEngine::Matrix4x4 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEHKGIOLIFA_JNDOGMFFOIM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(::UnityEngine::Rect, ::UnityEngine::Matrix4x4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEHKGIOLIFA_JNDOGMFFOIM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_JNDOGMFFOIM_2 = ::UnityEngine::Rect (*)(::UnityEngine::Rect, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_JNDOGMFFOIM_2 { static constexpr ::std::uintptr_t rva = 0x1FE28AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNDOGMFFOIM"; using Fn = Fn_JNDOGMFFOIM_2; };
    static ::UnityEngine::Rect JNDOGMFFOIM_2(::UnityEngine::Rect a1, ::UnityEngine::Quaternion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEHKGIOLIFA_JNDOGMFFOIM_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(::UnityEngine::Rect, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEHKGIOLIFA_JNDOGMFFOIM_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LIJEDGNCNMM = ::UnityEngine::Rect (*)(::UnityEngine::Rect, ::UnityEngine::Matrix4x4, const ::MethodInfo*);
    struct Hook_LIJEDGNCNMM { static constexpr ::std::uintptr_t rva = 0x1FE28BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIJEDGNCNMM"; using Fn = Fn_LIJEDGNCNMM; };
    static ::UnityEngine::Rect LIJEDGNCNMM(::UnityEngine::Rect a1, ::UnityEngine::Matrix4x4 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEHKGIOLIFA_LIJEDGNCNMM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(::UnityEngine::Rect, ::UnityEngine::Matrix4x4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEHKGIOLIFA_LIJEDGNCNMM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LIJEDGNCNMM_2 = ::UnityEngine::Rect (*)(::UnityEngine::Rect, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_LIJEDGNCNMM_2 { static constexpr ::std::uintptr_t rva = 0x1FE28D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIJEDGNCNMM"; using Fn = Fn_LIJEDGNCNMM_2; };
    static ::UnityEngine::Rect LIJEDGNCNMM_2(::UnityEngine::Rect a1, ::UnityEngine::Quaternion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEHKGIOLIFA_LIJEDGNCNMM_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(::UnityEngine::Rect, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEHKGIOLIFA_LIJEDGNCNMM_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NEHKGIOLIFA) == 0x10, "NEHKGIOLIFA size mismatch");
UNITYSDK_DIAG_POP
