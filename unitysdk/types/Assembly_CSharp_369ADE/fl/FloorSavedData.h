#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FLOORSAVEDDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE3588B0)
#define RPG_CLIENT_FLOORSAVEDDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0xE358930)
#define RPG_CLIENT_FLOORSAVEDDATA_ISEMPTY_OFFSET UNITYSDK_OFFSET(0xE3589C0)
#define RPG_CLIENT_FLOORSAVEDDATA_GETFLOORSAVEDVALUES_OFFSET UNITYSDK_OFFSET(0xE358A20)
#define RPG_CLIENT_FLOORSAVEDDATA_GETVALUE_OFFSET UNITYSDK_OFFSET(0xE358A60)
#define RPG_CLIENT_FLOORSAVEDDATA_TRYGETVALUE_OFFSET UNITYSDK_OFFSET(0xE358D70)
#define RPG_CLIENT_FLOORSAVEDDATA_ADDVALUE_OFFSET UNITYSDK_OFFSET(0xE358F00)
#define RPG_CLIENT_FLOORSAVEDDATA_SETVALUE_OFFSET UNITYSDK_OFFSET(0xE3591A0)
#define RPG_CLIENT_FLOORSAVEDDATA_REGISTERONSAVEDVALUECHANGE_OFFSET UNITYSDK_OFFSET(0xE3594F0)
#define RPG_CLIENT_FLOORSAVEDDATA_UNREGISTERONSAVEDVALUECHANGE_OFFSET UNITYSDK_OFFSET(0xE3596D0)

namespace RPG::Client {
namespace offsets {
struct FloorSavedData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64684u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SavedValuesByNameHash = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3588B0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xE358930u;
    static constexpr ::std::uintptr_t kRva_IsEmpty = 0xE3589C0u;
    static constexpr ::std::uintptr_t kRva_GetFloorSavedValues = 0xE358A20u;
    static constexpr ::std::uintptr_t kRva_GetValue = 0xE358A60u;
    static constexpr ::std::uintptr_t kRva_TryGetValue = 0xE358D70u;
    static constexpr ::std::uintptr_t kRva_AddValue = 0xE358F00u;
    static constexpr ::std::uintptr_t kRva_SetValue = 0xE3591A0u;
    static constexpr ::std::uintptr_t kRva_RegisterOnSavedValueChange = 0xE3594F0u;
    static constexpr ::std::uintptr_t kRva_UnregisterOnSavedValueChange = 0xE3596D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FloorSavedData_TypeDefinitionIndex = 64684u;
#pragma pack(push, 1)
class FloorSavedData : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::Int32, ::GNJBNBIOLAJ*>* m_SavedValuesByNameHash; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3588B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FLOORSAVEDDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FLOORSAVEDDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xE358930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FLOORSAVEDDATA_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FLOORSAVEDDATA_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsEmpty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsEmpty { static constexpr ::std::uintptr_t rva = 0xE3589C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEmpty"; using Fn = Fn_IsEmpty; };
    ::System::Boolean IsEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FLOORSAVEDDATA_ISEMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FLOORSAVEDDATA_ISEMPTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFloorSavedValues = ::Il2CppDictionary<::System::Int32, ::GNJBNBIOLAJ*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFloorSavedValues { static constexpr ::std::uintptr_t rva = 0xE358A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFloorSavedValues"; using Fn = Fn_GetFloorSavedValues; };
    ::Il2CppDictionary<::System::Int32, ::GNJBNBIOLAJ*>* GetFloorSavedValues(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FLOORSAVEDDATA_GETFLOORSAVEDVALUES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::Int32, ::GNJBNBIOLAJ*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FLOORSAVEDDATA_GETFLOORSAVEDVALUES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetValue = ::System::Int16 (*)(void*, ::System::String*, ::JBIGEIHIFDN*, const ::MethodInfo*);
    struct Hook_GetValue { static constexpr ::std::uintptr_t rva = 0xE358A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetValue"; using Fn = Fn_GetValue; };
    ::System::Int16 GetValue(::System::String* a1, ::JBIGEIHIFDN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FLOORSAVEDDATA_GETVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int16 (*)(void*, ::System::String*, ::JBIGEIHIFDN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FLOORSAVEDDATA_GETVALUE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryGetValue = ::System::Boolean (*)(void*, ::System::String*, ::System::Int16*, const ::MethodInfo*);
    struct Hook_TryGetValue { static constexpr ::std::uintptr_t rva = 0xE358D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetValue"; using Fn = Fn_TryGetValue; };
    ::System::Boolean TryGetValue(::System::String* a1, ::System::Int16* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FLOORSAVEDDATA_TRYGETVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::Int16*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FLOORSAVEDDATA_TRYGETVALUE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddValue = ::System::Void (*)(void*, ::System::String*, ::System::Int16, const ::MethodInfo*);
    struct Hook_AddValue { static constexpr ::std::uintptr_t rva = 0xE358F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddValue"; using Fn = Fn_AddValue; };
    ::System::Void AddValue(::System::String* a1, ::System::Int16 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FLOORSAVEDDATA_ADDVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FLOORSAVEDDATA_ADDVALUE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetValue = ::System::Void (*)(void*, ::System::String*, ::System::Int16, ::JBIGEIHIFDN*, const ::MethodInfo*);
    struct Hook_SetValue { static constexpr ::std::uintptr_t rva = 0xE3591A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetValue"; using Fn = Fn_SetValue; };
    ::System::Void SetValue(::System::String* a1, ::System::Int16 a2, ::JBIGEIHIFDN* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FLOORSAVEDDATA_SETVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int16, ::JBIGEIHIFDN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FLOORSAVEDDATA_SETVALUE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RegisterOnSavedValueChange = ::System::Boolean (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RegisterOnSavedValueChange { static constexpr ::std::uintptr_t rva = 0xE3594F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterOnSavedValueChange"; using Fn = Fn_RegisterOnSavedValueChange; };
    ::System::Boolean RegisterOnSavedValueChange(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FLOORSAVEDDATA_REGISTERONSAVEDVALUECHANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FLOORSAVEDDATA_REGISTERONSAVEDVALUECHANGE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UnregisterOnSavedValueChange = ::System::Boolean (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_UnregisterOnSavedValueChange { static constexpr ::std::uintptr_t rva = 0xE3596D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnregisterOnSavedValueChange"; using Fn = Fn_UnregisterOnSavedValueChange; };
    ::System::Boolean UnregisterOnSavedValueChange(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FLOORSAVEDDATA_UNREGISTERONSAVEDVALUECHANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FLOORSAVEDDATA_UNREGISTERONSAVEDVALUECHANGE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FloorSavedData) == 0x18, "FloorSavedData size mismatch");
static_assert(offsetof(FloorSavedData, m_SavedValuesByNameHash) == 0x10, "FloorSavedData.m_SavedValuesByNameHash offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
