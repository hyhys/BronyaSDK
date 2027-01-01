#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Wwise_AEADAD/ak/AkDragDropTriggerHandler.h"

#define AKSTATE_CTOR_OFFSET UNITYSDK_OFFSET(0x217B0730)
#define AKSTATE_GET_WWISETYPE_OFFSET UNITYSDK_OFFSET(0x217B01B0)
#define AKSTATE_HANDLEEVENT_OFFSET UNITYSDK_OFFSET(0x217B03B0)
#define AKSTATE_GET_VALUEID_OFFSET UNITYSDK_OFFSET(0x217B0410)
#define AKSTATE_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0x217B0470)
#define AKSTATE_GET_VALUEGUID_OFFSET UNITYSDK_OFFSET(0x217B04F0)
#define AKSTATE_GET_GROUPGUID_OFFSET UNITYSDK_OFFSET(0x217B0650)

namespace offsets {
struct AkState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46858u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_data = 0x30u;
    static constexpr ::std::size_t kField_valueIdInternal = 0x38u;
    static constexpr ::std::size_t kField_groupIdInternal = 0x3Cu;
    static constexpr ::std::size_t kField_valueGuidInternal = 0x40u;
    static constexpr ::std::size_t kField_groupGuidInternal = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217B0730u;
    static constexpr ::std::uintptr_t kRva_get_WwiseType = 0x217B01B0u;
    static constexpr int kSlot_get_WwiseType = 9;
    static constexpr ::std::uintptr_t kRva_HandleEvent = 0x217B03B0u;
    static constexpr int kSlot_HandleEvent = 4;
    static constexpr ::std::uintptr_t kRva_get_valueID = 0x217B0410u;
    static constexpr ::std::uintptr_t kRva_get_groupID = 0x217B0470u;
    static constexpr ::std::uintptr_t kRva_get_valueGuid = 0x217B04F0u;
    static constexpr ::std::uintptr_t kRva_get_groupGuid = 0x217B0650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkState_TypeDefinitionIndex = 46858u;
#pragma pack(push, 1)
class AkState : public ::AkDragDropTriggerHandler {
public:
    ::AK::Wwise::State* data; // 0x30
    ::System::Int32 valueIdInternal; // 0x38
    ::System::Int32 groupIdInternal; // 0x3C
    ::Il2CppArray<::System::Byte>* valueGuidInternal; // 0x40
    ::Il2CppArray<::System::Byte>* groupGuidInternal; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217B0730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WwiseType = ::AK::Wwise::BaseType* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WwiseType { static constexpr ::std::uintptr_t rva = 0x217B01B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_WwiseType"; using Fn = Fn_get_WwiseType; };
    ::AK::Wwise::BaseType* get_WwiseType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSTATE_GET_WWISETYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AK::Wwise::BaseType* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSTATE_GET_WWISETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::AK::Wwise::BaseType* CallVirtual_get_WwiseType() {
        return ::unitysdk::invoke_virtual<::AK::Wwise::BaseType*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_HandleEvent = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_HandleEvent { static constexpr ::std::uintptr_t rva = 0x217B03B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HandleEvent"; using Fn = Fn_HandleEvent; };
    ::System::Void HandleEvent(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSTATE_HANDLEEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSTATE_HANDLEEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HandleEvent(::UnityEngine::GameObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_get_valueID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_valueID { static constexpr ::std::uintptr_t rva = 0x217B0410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_valueID"; using Fn = Fn_get_valueID; };
    ::System::Int32 get_valueID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSTATE_GET_VALUEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSTATE_GET_VALUEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_groupID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_groupID { static constexpr ::std::uintptr_t rva = 0x217B0470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_groupID"; using Fn = Fn_get_groupID; };
    ::System::Int32 get_groupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSTATE_GET_GROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSTATE_GET_GROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_valueGuid = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_valueGuid { static constexpr ::std::uintptr_t rva = 0x217B04F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_valueGuid"; using Fn = Fn_get_valueGuid; };
    ::Il2CppArray<::System::Byte>* get_valueGuid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSTATE_GET_VALUEGUID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSTATE_GET_VALUEGUID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_groupGuid = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_groupGuid { static constexpr ::std::uintptr_t rva = 0x217B0650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_groupGuid"; using Fn = Fn_get_groupGuid; };
    ::Il2CppArray<::System::Byte>* get_groupGuid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSTATE_GET_GROUPGUID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSTATE_GET_GROUPGUID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkState) == 0x50, "AkState size mismatch");
static_assert(offsetof(AkState, data) == 0x30, "AkState.data offset mismatch");
static_assert(offsetof(AkState, valueIdInternal) == 0x38, "AkState.valueIdInternal offset mismatch");
static_assert(offsetof(AkState, groupIdInternal) == 0x3C, "AkState.groupIdInternal offset mismatch");
static_assert(offsetof(AkState, valueGuidInternal) == 0x40, "AkState.valueGuidInternal offset mismatch");
static_assert(offsetof(AkState, groupGuidInternal) == 0x48, "AkState.groupGuidInternal offset mismatch");
UNITYSDK_DIAG_POP
