#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define DMHKKMFEJNH_CTOR_OFFSET UNITYSDK_OFFSET(0x11CC2E50)
#define DMHKKMFEJNH_EFLNDNGCCGN_OFFSET UNITYSDK_OFFSET(0x11CC2A80)
#define DMHKKMFEJNH_NMNHDLBGDIE_OFFSET UNITYSDK_OFFSET(0x11CC2D30)

namespace offsets {
struct DMHKKMFEJNH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76403u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EPJJGFNHKEM = 0x10u;
    static constexpr ::std::size_t kField_DAAEFLHHLHD = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11CC2E50u;
    static constexpr ::std::uintptr_t kRva_EFLNDNGCCGN = 0x11CC2A80u;
    static constexpr ::std::uintptr_t kRva_NMNHDLBGDIE = 0x11CC2D30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DMHKKMFEJNH_TypeDefinitionIndex = 76403u;
#pragma pack(push, 1)
class DMHKKMFEJNH : public ::Il2CppObject {
public:
    ::UnityEngine::EventSystems::PointerEventData* EPJJGFNHKEM; // 0x10
    ::Il2CppList<::UnityEngine::EventSystems::RaycastResult>* DAAEFLHHLHD; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11CC2E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMHKKMFEJNH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMHKKMFEJNH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EFLNDNGCCGN = ::RPG::Client::UIDropTarget* (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_EFLNDNGCCGN { static constexpr ::std::uintptr_t rva = 0x11CC2A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFLNDNGCCGN"; using Fn = Fn_EFLNDNGCCGN; };
    ::RPG::Client::UIDropTarget* EFLNDNGCCGN(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMHKKMFEJNH_EFLNDNGCCGN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIDropTarget* (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMHKKMFEJNH_EFLNDNGCCGN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NMNHDLBGDIE = ::RPG::Client::UIDropTarget* (*)(::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_NMNHDLBGDIE { static constexpr ::std::uintptr_t rva = 0x11CC2D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMNHDLBGDIE"; using Fn = Fn_NMNHDLBGDIE; };
    static ::RPG::Client::UIDropTarget* NMNHDLBGDIE(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMHKKMFEJNH_NMNHDLBGDIE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIDropTarget* (*)(::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMHKKMFEJNH_NMNHDLBGDIE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DMHKKMFEJNH) == 0x20, "DMHKKMFEJNH size mismatch");
static_assert(offsetof(DMHKKMFEJNH, EPJJGFNHKEM) == 0x10, "DMHKKMFEJNH.EPJJGFNHKEM offset mismatch");
static_assert(offsetof(DMHKKMFEJNH, DAAEFLHHLHD) == 0x18, "DMHKKMFEJNH.DAAEFLHHLHD offset mismatch");
UNITYSDK_DIAG_POP
