#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_TUTORIALMASKFILTER_CTOR_OFFSET UNITYSDK_OFFSET(0xF7A4630)
#define RPG_CLIENT_TUTORIALMASKFILTER_ISRAYCASTLOCATIONVALID_OFFSET UNITYSDK_OFFSET(0xF7A4450)
#define RPG_CLIENT_TUTORIALMASKFILTER_CLEAR_OFFSET UNITYSDK_OFFSET(0xF7A1300)
#define RPG_CLIENT_TUTORIALMASKFILTER_ADDFILTERAREA_OFFSET UNITYSDK_OFFSET(0xF7A1430)
#define RPG_CLIENT_TUTORIALMASKFILTER_REMOVEFILTERAREA_OFFSET UNITYSDK_OFFSET(0xF7A4550)
#define RPG_CLIENT_TUTORIALMASKFILTER_ENABLEDEBUGDRAW_OFFSET UNITYSDK_OFFSET(0xF7A45E0)

namespace RPG::Client {
namespace offsets {
struct TutorialMaskFilter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72193u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_POFJJNJLMBA = 0x18u;
    static constexpr ::std::size_t kField_AJODECOABDD = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7A4630u;
    static constexpr ::std::uintptr_t kRva_IsRaycastLocationValid = 0xF7A4450u;
    static constexpr int kSlot_IsRaycastLocationValid = 4;
    static constexpr ::std::uintptr_t kRva_Clear = 0xF7A1300u;
    static constexpr ::std::uintptr_t kRva_AddFilterArea = 0xF7A1430u;
    static constexpr ::std::uintptr_t kRva_RemoveFilterArea = 0xF7A4550u;
    static constexpr ::std::uintptr_t kRva_EnableDebugDraw = 0xF7A45E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TutorialMaskFilter_TypeDefinitionIndex = 72193u;
#pragma pack(push, 1)
class TutorialMaskFilter : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppList<::Il2CppObject*>* POFJJNJLMBA; // 0x18
    ::System::Boolean AJODECOABDD; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7A4630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALMASKFILTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALMASKFILTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsRaycastLocationValid = ::System::Boolean (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_IsRaycastLocationValid { static constexpr ::std::uintptr_t rva = 0xF7A4450u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IsRaycastLocationValid"; using Fn = Fn_IsRaycastLocationValid; };
    ::System::Boolean IsRaycastLocationValid(::UnityEngine::Vector2 a1, ::UnityEngine::Camera* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALMASKFILTER_ISRAYCASTLOCATIONVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALMASKFILTER_ISRAYCASTLOCATIONVALID_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsRaycastLocationValid(::UnityEngine::Vector2 a1, ::UnityEngine::Camera* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xF7A1300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALMASKFILTER_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALMASKFILTER_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddFilterArea = ::System::Int32 (*)(void*, ::UnityEngine::Rect, const ::MethodInfo*);
    struct Hook_AddFilterArea { static constexpr ::std::uintptr_t rva = 0xF7A1430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddFilterArea"; using Fn = Fn_AddFilterArea; };
    ::System::Int32 AddFilterArea(::UnityEngine::Rect a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALMASKFILTER_ADDFILTERAREA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::Rect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALMASKFILTER_ADDFILTERAREA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveFilterArea = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_RemoveFilterArea { static constexpr ::std::uintptr_t rva = 0xF7A4550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveFilterArea"; using Fn = Fn_RemoveFilterArea; };
    ::System::Void RemoveFilterArea(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALMASKFILTER_REMOVEFILTERAREA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALMASKFILTER_REMOVEFILTERAREA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EnableDebugDraw = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EnableDebugDraw { static constexpr ::std::uintptr_t rva = 0xF7A45E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableDebugDraw"; using Fn = Fn_EnableDebugDraw; };
    ::System::Void EnableDebugDraw(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALMASKFILTER_ENABLEDEBUGDRAW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALMASKFILTER_ENABLEDEBUGDRAW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TutorialMaskFilter) == 0x28, "TutorialMaskFilter size mismatch");
static_assert(offsetof(TutorialMaskFilter, POFJJNJLMBA) == 0x18, "TutorialMaskFilter.POFJJNJLMBA offset mismatch");
static_assert(offsetof(TutorialMaskFilter, AJODECOABDD) == 0x20, "TutorialMaskFilter.AJODECOABDD offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
