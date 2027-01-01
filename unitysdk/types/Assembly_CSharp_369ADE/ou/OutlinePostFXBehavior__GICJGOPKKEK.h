#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_OUTLINEPOSTFXBEHAVIOR_GICJGOPKKEK_CTOR_OFFSET UNITYSDK_OFFSET(0xFD0C420)
#define RPG_OUTLINEPOSTFXBEHAVIOR_GICJGOPKKEK_GET_KEY_OFFSET UNITYSDK_OFFSET(0xFD0CDA0)
#define RPG_OUTLINEPOSTFXBEHAVIOR_GICJGOPKKEK_EXECUTE_OFFSET UNITYSDK_OFFSET(0xFD0CF60)

namespace RPG {
namespace offsets {
struct OutlinePostFXBehavior__GICJGOPKKEK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53886u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MIPMCEJIAMC = 0x10u;
    static constexpr ::std::size_t kField_MOLMALIOKHN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD0C420u;
    static constexpr ::std::uintptr_t kRva_get_Key = 0xFD0CDA0u;
    static constexpr int kSlot_get_Key = 4;
    static constexpr ::std::uintptr_t kRva_Execute = 0xFD0CF60u;
    static constexpr int kSlot_Execute = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OutlinePostFXBehavior__GICJGOPKKEK_TypeDefinitionIndex = 53886u;
#pragma pack(push, 1)
class OutlinePostFXBehavior__GICJGOPKKEK : public ::Il2CppObject {
public:
    ::RPG::OutlinePostFXBehavior* MIPMCEJIAMC; // 0x10
    ::System::Int32 MOLMALIOKHN; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::OutlinePostFXBehavior*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD0C420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::OutlinePostFXBehavior* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_OUTLINEPOSTFXBEHAVIOR_GICJGOPKKEK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::OutlinePostFXBehavior*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_OUTLINEPOSTFXBEHAVIOR_GICJGOPKKEK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Key = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Key { static constexpr ::std::uintptr_t rva = 0xFD0CDA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Key"; using Fn = Fn_get_Key; };
    ::System::Int32 get_Key(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_OUTLINEPOSTFXBEHAVIOR_GICJGOPKKEK_GET_KEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_OUTLINEPOSTFXBEHAVIOR_GICJGOPKKEK_GET_KEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Key() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::CRPMainCameraDesc*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xFD0CF60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::UnityEngine::Rendering::CommandBuffer* a1, ::UnityEngine::Rendering::CRPMainCameraDesc* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_OUTLINEPOSTFXBEHAVIOR_GICJGOPKKEK_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::CRPMainCameraDesc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_OUTLINEPOSTFXBEHAVIOR_GICJGOPKKEK_EXECUTE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::UnityEngine::Rendering::CommandBuffer* a1, ::UnityEngine::Rendering::CRPMainCameraDesc* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OutlinePostFXBehavior__GICJGOPKKEK) == 0x20, "OutlinePostFXBehavior__GICJGOPKKEK size mismatch");
static_assert(offsetof(OutlinePostFXBehavior__GICJGOPKKEK, MIPMCEJIAMC) == 0x10, "OutlinePostFXBehavior__GICJGOPKKEK.MIPMCEJIAMC offset mismatch");
static_assert(offsetof(OutlinePostFXBehavior__GICJGOPKKEK, MOLMALIOKHN) == 0x18, "OutlinePostFXBehavior__GICJGOPKKEK.MOLMALIOKHN offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG
