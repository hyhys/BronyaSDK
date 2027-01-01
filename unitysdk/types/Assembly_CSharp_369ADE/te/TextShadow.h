#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/te/TextOutline.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_TEXTSHADOW_CTOR_OFFSET UNITYSDK_OFFSET(0xF6BF440)
#define RPG_CLIENT_TEXTSHADOW_GET_ADDBASEMESH_OFFSET UNITYSDK_OFFSET(0xF6BF400)
#define RPG_CLIENT_TEXTSHADOW_MODIFYMESH_OFFSET UNITYSDK_OFFSET(0xF6BF500)
#define RPG_CLIENT_TEXTSHADOW_MODIFYMESH_OFFSET_2 UNITYSDK_OFFSET(0xF6BF550)
#define RPG_CLIENT_TEXTSHADOW_GBJLEDGNJHK_OFFSET UNITYSDK_OFFSET(0xF6BF820)

namespace RPG::Client {
namespace offsets {
struct TextShadow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75986u;
    static constexpr ::std::size_t kSize = 0x108u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_shadowDistance = 0xF0u;
    static constexpr ::std::size_t kField_NCHPCGNOAEC = 0xF8u;
    static constexpr ::std::size_t kField_OFOPDBJNBLJ = 0x100u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF6BF440u;
    static constexpr ::std::uintptr_t kRva_get_AddBaseMesh = 0xF6BF400u;
    static constexpr int kSlot_get_AddBaseMesh = 24;
    static constexpr ::std::uintptr_t kRva_ModifyMesh = 0xF6BF500u;
    static constexpr int kSlot_ModifyMesh = 22;
    static constexpr ::std::uintptr_t kRva_ModifyMesh_2 = 0xF6BF550u;
    static constexpr int kSlot_ModifyMesh_2 = 21;
    static constexpr ::std::uintptr_t kRva_GBJLEDGNJHK = 0xF6BF820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TextShadow_TypeDefinitionIndex = 75986u;
#pragma pack(push, 1)
class TextShadow : public ::RPG::Client::TextOutline {
public:
    ::UnityEngine::Vector2 shadowDistance; // 0xF0
    ::Il2CppArray<::UnityEngine::UIVertex>* NCHPCGNOAEC; // 0xF8
    ::Il2CppArray<::System::Int32>* OFOPDBJNBLJ; // 0x100
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF6BF440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTSHADOW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTSHADOW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AddBaseMesh = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_AddBaseMesh { static constexpr ::std::uintptr_t rva = 0xF6BF400u; static constexpr int slot = 24; static constexpr ::std::string_view name = "get_AddBaseMesh"; using Fn = Fn_get_AddBaseMesh; };
    ::System::Boolean get_AddBaseMesh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTSHADOW_GET_ADDBASEMESH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTSHADOW_GET_ADDBASEMESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_AddBaseMesh() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_ModifyMesh = ::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, const ::MethodInfo*);
    struct Hook_ModifyMesh { static constexpr ::std::uintptr_t rva = 0xF6BF500u; static constexpr int slot = 22; static constexpr ::std::string_view name = "ModifyMesh"; using Fn = Fn_ModifyMesh; };
    ::System::Void ModifyMesh(::UnityEngine::UI::VertexHelper* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTSHADOW_MODIFYMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTSHADOW_MODIFYMESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ModifyMesh(::UnityEngine::UI::VertexHelper* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_ModifyMesh_2 = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ModifyMesh_2 { static constexpr ::std::uintptr_t rva = 0xF6BF550u; static constexpr int slot = 21; static constexpr ::std::string_view name = "ModifyMesh"; using Fn = Fn_ModifyMesh_2; };
    ::System::Void ModifyMesh_2(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTSHADOW_MODIFYMESH_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTSHADOW_MODIFYMESH_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ModifyMesh_2(::Il2CppObject* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21, a1, a2);
    }
    using Fn_GBJLEDGNJHK = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GBJLEDGNJHK { static constexpr ::std::uintptr_t rva = 0xF6BF820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBJLEDGNJHK"; using Fn = Fn_GBJLEDGNJHK; };
    ::System::Void GBJLEDGNJHK(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTSHADOW_GBJLEDGNJHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTSHADOW_GBJLEDGNJHK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TextShadow) == 0x108, "TextShadow size mismatch");
static_assert(offsetof(TextShadow, shadowDistance) == 0xF0, "TextShadow.shadowDistance offset mismatch");
static_assert(offsetof(TextShadow, NCHPCGNOAEC) == 0xF8, "TextShadow.NCHPCGNOAEC offset mismatch");
static_assert(offsetof(TextShadow, OFOPDBJNBLJ) == 0x100, "TextShadow.OFOPDBJNBLJ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
