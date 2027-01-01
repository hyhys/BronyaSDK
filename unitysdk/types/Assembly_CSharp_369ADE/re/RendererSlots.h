#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TAUTILS_RENDERERSLOTS_CTOR_OFFSET UNITYSDK_OFFSET(0xF639FC0)
#define RPG_CLIENT_TAUTILS_RENDERERSLOTS_GET_MATERIALS_OFFSET UNITYSDK_OFFSET(0xF639570)
#define RPG_CLIENT_TAUTILS_RENDERERSLOTS_SET_MATERIALS_OFFSET UNITYSDK_OFFSET(0xF639750)
#define RPG_CLIENT_TAUTILS_RENDERERSLOTS_NLDLLPECLCH_OFFSET UNITYSDK_OFFSET(0xF639A90)
#define RPG_CLIENT_TAUTILS_RENDERERSLOTS_EQUALS_OFFSET UNITYSDK_OFFSET(0xF639AF0)
#define RPG_CLIENT_TAUTILS_RENDERERSLOTS_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0xF639CA0)
#define RPG_CLIENT_TAUTILS_RENDERERSLOTS_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xF639ED0)

namespace RPG::Client::TAUtils {
namespace offsets {
struct RendererSlots_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77002u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_renderer = 0x10u;
    static constexpr ::std::size_t kField_indices = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF639FC0u;
    static constexpr ::std::uintptr_t kRva_get_materials = 0xF639570u;
    static constexpr ::std::uintptr_t kRva_set_materials = 0xF639750u;
    static constexpr ::std::uintptr_t kRva_NLDLLPECLCH = 0xF639A90u;
    static constexpr ::std::uintptr_t kRva_Equals = 0xF639AF0u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0xF639CA0u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xF639ED0u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RendererSlots_TypeDefinitionIndex = 77002u;
#pragma pack(push, 1)
class RendererSlots : public ::Il2CppObject {
public:
    ::UnityEngine::Renderer* renderer; // 0x10
    ::Il2CppArray<::System::Int32>* indices; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF639FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_RENDERERSLOTS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_RENDERERSLOTS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_materials = ::Il2CppArray<::UnityEngine::Material*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_materials { static constexpr ::std::uintptr_t rva = 0xF639570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_materials"; using Fn = Fn_get_materials; };
    ::Il2CppArray<::UnityEngine::Material*>* get_materials(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_RENDERERSLOTS_GET_MATERIALS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Material*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_RENDERERSLOTS_GET_MATERIALS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_materials = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Material*>*, const ::MethodInfo*);
    struct Hook_set_materials { static constexpr ::std::uintptr_t rva = 0xF639750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_materials"; using Fn = Fn_set_materials; };
    ::System::Void set_materials(::Il2CppArray<::UnityEngine::Material*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_RENDERERSLOTS_SET_MATERIALS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Material*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_RENDERERSLOTS_SET_MATERIALS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NLDLLPECLCH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NLDLLPECLCH { static constexpr ::std::uintptr_t rva = 0xF639A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLDLLPECLCH"; using Fn = Fn_NLDLLPECLCH; };
    ::System::Boolean NLDLLPECLCH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_RENDERERSLOTS_NLDLLPECLCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_RENDERERSLOTS_NLDLLPECLCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::RPG::Client::TAUtils::RendererSlots*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xF639AF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::RPG::Client::TAUtils::RendererSlots* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_RENDERERSLOTS_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::TAUtils::RendererSlots*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_RENDERERSLOTS_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::RPG::Client::TAUtils::RendererSlots* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0xF639CA0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_RENDERERSLOTS_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_RENDERERSLOTS_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xF639ED0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_RENDERERSLOTS_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_RENDERERSLOTS_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RendererSlots) == 0x20, "RendererSlots size mismatch");
static_assert(offsetof(RendererSlots, renderer) == 0x10, "RendererSlots.renderer offset mismatch");
static_assert(offsetof(RendererSlots, indices) == 0x18, "RendererSlots.indices offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TAUtils
