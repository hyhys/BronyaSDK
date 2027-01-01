#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/le/LevelGraph.h"

#define FNAFLGKGKII_CTOR_OFFSET UNITYSDK_OFFSET(0x172D2960)
#define FNAFLGKGKII_DISPOSE_OFFSET UNITYSDK_OFFSET(0x172D29B0)
#define FNAFLGKGKII_GET_CUSTOMDATA_OFFSET UNITYSDK_OFFSET(0x172D2A10)
#define FNAFLGKGKII_SET_CUSTOMDATA_OFFSET UNITYSDK_OFFSET(0x172D2A20)
#define FNAFLGKGKII_GET_GRAPHID_OFFSET UNITYSDK_OFFSET(0x172D2A30)

namespace offsets {
struct FNAFLGKGKII_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61379u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CustomData_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_GraphID_k_u_BackingField = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172D2960u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x172D29B0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_get_CustomData = 0x172D2A10u;
    static constexpr ::std::uintptr_t kRva_set_CustomData = 0x172D2A20u;
    static constexpr ::std::uintptr_t kRva_get_GraphID = 0x172D2A30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FNAFLGKGKII_TypeDefinitionIndex = 61379u;
#pragma pack(push, 1)
class FNAFLGKGKII : public ::RPG::GameCore::LevelGraph {
public:
    ::JBFFCBPMKEF* m_CustomData_k_u_BackingField; // 0x50
    ::System::Int32 m_GraphID_k_u_BackingField; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::LevelGraphConfig*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172D2960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::RPG::GameCore::GameEntity* a2, ::RPG::GameCore::LevelGraphConfig* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNAFLGKGKII_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::LevelGraphConfig*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNAFLGKGKII_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x172D29B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNAFLGKGKII_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNAFLGKGKII_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_CustomData = ::JBFFCBPMKEF* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CustomData { static constexpr ::std::uintptr_t rva = 0x172D2A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CustomData"; using Fn = Fn_get_CustomData; };
    ::JBFFCBPMKEF* get_CustomData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNAFLGKGKII_GET_CUSTOMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JBFFCBPMKEF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNAFLGKGKII_GET_CUSTOMDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CustomData = ::System::Void (*)(void*, ::JBFFCBPMKEF*, const ::MethodInfo*);
    struct Hook_set_CustomData { static constexpr ::std::uintptr_t rva = 0x172D2A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CustomData"; using Fn = Fn_set_CustomData; };
    ::System::Void set_CustomData(::JBFFCBPMKEF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNAFLGKGKII_SET_CUSTOMDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JBFFCBPMKEF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNAFLGKGKII_SET_CUSTOMDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GraphID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GraphID { static constexpr ::std::uintptr_t rva = 0x172D2A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GraphID"; using Fn = Fn_get_GraphID; };
    ::System::Int32 get_GraphID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNAFLGKGKII_GET_GRAPHID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNAFLGKGKII_GET_GRAPHID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FNAFLGKGKII) == 0x60, "FNAFLGKGKII size mismatch");
static_assert(offsetof(FNAFLGKGKII, m_CustomData_k_u_BackingField) == 0x50, "FNAFLGKGKII.m_CustomData_k_u_BackingField offset mismatch");
static_assert(offsetof(FNAFLGKGKII, m_GraphID_k_u_BackingField) == 0x58, "FNAFLGKGKII.m_GraphID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
