#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_OUTLINEPOSTFXBEHAVIOR_KNEPAJDLOAF_CTOR_OFFSET UNITYSDK_OFFSET(0xFD0C3B0)
#define RPG_OUTLINEPOSTFXBEHAVIOR_KNEPAJDLOAF_GET_KEY_OFFSET UNITYSDK_OFFSET(0xFD0D500)
#define RPG_OUTLINEPOSTFXBEHAVIOR_KNEPAJDLOAF_ALACOOLGLGO_OFFSET UNITYSDK_OFFSET(0xFD0D6C0)
#define RPG_OUTLINEPOSTFXBEHAVIOR_KNEPAJDLOAF_EXECUTE_OFFSET UNITYSDK_OFFSET(0xFD0D8A0)

namespace RPG {
namespace offsets {
struct OutlinePostFXBehavior__KNEPAJDLOAF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53885u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GBPDAFLNJPN = 0x10u;
    static constexpr ::std::size_t kField_OLHIEOOKKAE = 0x18u;
    static constexpr ::std::size_t kField_AFJEOBJJKCB = 0x20u;
    static constexpr ::std::size_t kField_MIPMCEJIAMC = 0x28u;
    static constexpr ::std::size_t kField_KABHIMIFJMA = 0x30u;
    static constexpr ::std::size_t kField_MOLMALIOKHN = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD0C3B0u;
    static constexpr ::std::uintptr_t kRva_get_Key = 0xFD0D500u;
    static constexpr int kSlot_get_Key = 4;
    static constexpr ::std::uintptr_t kRva_ALACOOLGLGO = 0xFD0D6C0u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xFD0D8A0u;
    static constexpr int kSlot_Execute = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OutlinePostFXBehavior__KNEPAJDLOAF_TypeDefinitionIndex = 53885u;
#pragma pack(push, 1)
class OutlinePostFXBehavior__KNEPAJDLOAF : public ::Il2CppObject {
public:
    ::UnityEngine::Material* GBPDAFLNJPN; // 0x10
    ::Il2CppList<::UnityEngine::Material*>* OLHIEOOKKAE; // 0x18
    ::Il2CppList<::UnityEngine::Material*>* AFJEOBJJKCB; // 0x20
    ::RPG::OutlinePostFXBehavior* MIPMCEJIAMC; // 0x28
    ::UnityEngine::Material* KABHIMIFJMA; // 0x30
    ::System::Int32 MOLMALIOKHN; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::OutlinePostFXBehavior*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD0C3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::OutlinePostFXBehavior* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_OUTLINEPOSTFXBEHAVIOR_KNEPAJDLOAF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::OutlinePostFXBehavior*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_OUTLINEPOSTFXBEHAVIOR_KNEPAJDLOAF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Key = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Key { static constexpr ::std::uintptr_t rva = 0xFD0D500u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Key"; using Fn = Fn_get_Key; };
    ::System::Int32 get_Key(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_OUTLINEPOSTFXBEHAVIOR_KNEPAJDLOAF_GET_KEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_OUTLINEPOSTFXBEHAVIOR_KNEPAJDLOAF_GET_KEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Key() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ALACOOLGLGO = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::Il2CppList<::UnityEngine::Renderer*>*, ::UnityEngine::Material*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ALACOOLGLGO { static constexpr ::std::uintptr_t rva = 0xFD0D6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALACOOLGLGO"; using Fn = Fn_ALACOOLGLGO; };
    ::System::Void ALACOOLGLGO(::UnityEngine::Rendering::CommandBuffer* a1, ::Il2CppList<::UnityEngine::Renderer*>* a2, ::UnityEngine::Material* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_OUTLINEPOSTFXBEHAVIOR_KNEPAJDLOAF_ALACOOLGLGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::Il2CppList<::UnityEngine::Renderer*>*, ::UnityEngine::Material*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_OUTLINEPOSTFXBEHAVIOR_KNEPAJDLOAF_ALACOOLGLGO_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::CRPMainCameraDesc*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xFD0D8A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::UnityEngine::Rendering::CommandBuffer* a1, ::UnityEngine::Rendering::CRPMainCameraDesc* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_OUTLINEPOSTFXBEHAVIOR_KNEPAJDLOAF_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::CRPMainCameraDesc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_OUTLINEPOSTFXBEHAVIOR_KNEPAJDLOAF_EXECUTE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::UnityEngine::Rendering::CommandBuffer* a1, ::UnityEngine::Rendering::CRPMainCameraDesc* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OutlinePostFXBehavior__KNEPAJDLOAF) == 0x40, "OutlinePostFXBehavior__KNEPAJDLOAF size mismatch");
static_assert(offsetof(OutlinePostFXBehavior__KNEPAJDLOAF, GBPDAFLNJPN) == 0x10, "OutlinePostFXBehavior__KNEPAJDLOAF.GBPDAFLNJPN offset mismatch");
static_assert(offsetof(OutlinePostFXBehavior__KNEPAJDLOAF, OLHIEOOKKAE) == 0x18, "OutlinePostFXBehavior__KNEPAJDLOAF.OLHIEOOKKAE offset mismatch");
static_assert(offsetof(OutlinePostFXBehavior__KNEPAJDLOAF, AFJEOBJJKCB) == 0x20, "OutlinePostFXBehavior__KNEPAJDLOAF.AFJEOBJJKCB offset mismatch");
static_assert(offsetof(OutlinePostFXBehavior__KNEPAJDLOAF, MIPMCEJIAMC) == 0x28, "OutlinePostFXBehavior__KNEPAJDLOAF.MIPMCEJIAMC offset mismatch");
static_assert(offsetof(OutlinePostFXBehavior__KNEPAJDLOAF, KABHIMIFJMA) == 0x30, "OutlinePostFXBehavior__KNEPAJDLOAF.KABHIMIFJMA offset mismatch");
static_assert(offsetof(OutlinePostFXBehavior__KNEPAJDLOAF, MOLMALIOKHN) == 0x38, "OutlinePostFXBehavior__KNEPAJDLOAF.MOLMALIOKHN offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG
