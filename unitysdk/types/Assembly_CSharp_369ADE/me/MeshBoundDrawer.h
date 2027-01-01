#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define MESHBOUNDDRAWER_CTOR_OFFSET UNITYSDK_OFFSET(0xCAA9220)
#define MESHBOUNDDRAWER_START_OFFSET UNITYSDK_OFFSET(0xCAA8D40)
#define MESHBOUNDDRAWER_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xCAA8FE0)

namespace offsets {
struct MeshBoundDrawer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49162u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BICEEGMOBGN = 0x18u;
    static constexpr ::std::size_t kField_FBOMKLKIAMO = 0x20u;
    static constexpr ::std::size_t kField_JCDHKHJBIHG = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAA9220u;
    static constexpr ::std::uintptr_t kRva_Start = 0xCAA8D40u;
    static constexpr ::std::uintptr_t kRva_OnDrawGizmosSelected = 0xCAA8FE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MeshBoundDrawer_TypeDefinitionIndex = 49162u;
#pragma pack(push, 1)
class MeshBoundDrawer : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Renderer* BICEEGMOBGN; // 0x18
    ::UnityEngine::Bounds FBOMKLKIAMO; // 0x20
    ::Il2CppArray<::UnityEngine::Vector3>* JCDHKHJBIHG; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAA9220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESHBOUNDDRAWER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESHBOUNDDRAWER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xCAA8D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESHBOUNDDRAWER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESHBOUNDDRAWER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDrawGizmosSelected = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDrawGizmosSelected { static constexpr ::std::uintptr_t rva = 0xCAA8FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDrawGizmosSelected"; using Fn = Fn_OnDrawGizmosSelected; };
    ::System::Void OnDrawGizmosSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESHBOUNDDRAWER_ONDRAWGIZMOSSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESHBOUNDDRAWER_ONDRAWGIZMOSSELECTED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MeshBoundDrawer) == 0x40, "MeshBoundDrawer size mismatch");
static_assert(offsetof(MeshBoundDrawer, BICEEGMOBGN) == 0x18, "MeshBoundDrawer.BICEEGMOBGN offset mismatch");
static_assert(offsetof(MeshBoundDrawer, FBOMKLKIAMO) == 0x20, "MeshBoundDrawer.FBOMKLKIAMO offset mismatch");
static_assert(offsetof(MeshBoundDrawer, JCDHKHJBIHG) == 0x38, "MeshBoundDrawer.JCDHKHJBIHG offset mismatch");
UNITYSDK_DIAG_POP
