#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_WEAKASSETREFERENCE_CTOR_OFFSET UNITYSDK_OFFSET(0x3EC4E40)
#define RPG_CLIENT_WEAKASSETREFERENCE_LFIHLFHBPII_OFFSET UNITYSDK_OFFSET(0x3EC4EA0)
#define RPG_CLIENT_WEAKASSETREFERENCE_FEIIDFFOICL_OFFSET UNITYSDK_OFFSET(0x1E4A7B60)
#define RPG_CLIENT_WEAKASSETREFERENCE_DLDBLNNPHKE_OFFSET UNITYSDK_OFFSET(0x1E4A7C10)
#define RPG_CLIENT_WEAKASSETREFERENCE_HJKIEKODDAL_OFFSET UNITYSDK_OFFSET(0x3EC4F00)
#define RPG_CLIENT_WEAKASSETREFERENCE_IEBLIABGGLL_OFFSET UNITYSDK_OFFSET(0x3EC4F60)
#define RPG_CLIENT_WEAKASSETREFERENCE_ONBEFORESERIALIZE_OFFSET UNITYSDK_OFFSET(0x3EC4FB0)
#define RPG_CLIENT_WEAKASSETREFERENCE_ONAFTERDESERIALIZE_OFFSET UNITYSDK_OFFSET(0x3EC4FF0)
#define RPG_CLIENT_WEAKASSETREFERENCE_EQUALS_OFFSET UNITYSDK_OFFSET(0x3EC5030)
#define RPG_CLIENT_WEAKASSETREFERENCE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3EC5040)

namespace RPG::Client {
namespace offsets {
struct WeakAssetReference_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43030u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_guid = 0x0u;
    static constexpr ::std::size_t kField_path = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EC4E40u;
    static constexpr ::std::uintptr_t kRva_LFIHLFHBPII = 0x3EC4EA0u;
    static constexpr ::std::uintptr_t kRva_FEIIDFFOICL = 0x1E4A7B60u;
    static constexpr ::std::uintptr_t kRva_DLDBLNNPHKE = 0x1E4A7C10u;
    static constexpr ::std::uintptr_t kRva_HJKIEKODDAL = 0x3EC4F00u;
    static constexpr ::std::uintptr_t kRva_IEBLIABGGLL = 0x3EC4F60u;
    static constexpr ::std::uintptr_t kRva_OnBeforeSerialize = 0x3EC4FB0u;
    static constexpr int kSlot_OnBeforeSerialize = 4;
    static constexpr ::std::uintptr_t kRva_OnAfterDeserialize = 0x3EC4FF0u;
    static constexpr int kSlot_OnAfterDeserialize = 5;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3EC5030u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3EC5040u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WeakAssetReference_TypeDefinitionIndex = 43030u;
#pragma pack(push, 1)
struct WeakAssetReference {
    ::System::String* guid; // 0x0
    ::System::String* path; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EC4E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WEAKASSETREFERENCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WEAKASSETREFERENCE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LFIHLFHBPII = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LFIHLFHBPII { static constexpr ::std::uintptr_t rva = 0x3EC4EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFIHLFHBPII"; using Fn = Fn_LFIHLFHBPII; };
    ::System::Void LFIHLFHBPII(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WEAKASSETREFERENCE_LFIHLFHBPII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WEAKASSETREFERENCE_LFIHLFHBPII_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FEIIDFFOICL = ::System::Boolean (*)(::RPG::Client::WeakAssetReference, ::RPG::Client::WeakAssetReference, const ::MethodInfo*);
    struct Hook_FEIIDFFOICL { static constexpr ::std::uintptr_t rva = 0x1E4A7B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEIIDFFOICL"; using Fn = Fn_FEIIDFFOICL; };
    static ::System::Boolean FEIIDFFOICL(::RPG::Client::WeakAssetReference a1, ::RPG::Client::WeakAssetReference a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WEAKASSETREFERENCE_FEIIDFFOICL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::WeakAssetReference, ::RPG::Client::WeakAssetReference, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WEAKASSETREFERENCE_FEIIDFFOICL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DLDBLNNPHKE = ::System::Boolean (*)(::RPG::Client::WeakAssetReference, ::RPG::Client::WeakAssetReference, const ::MethodInfo*);
    struct Hook_DLDBLNNPHKE { static constexpr ::std::uintptr_t rva = 0x1E4A7C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLDBLNNPHKE"; using Fn = Fn_DLDBLNNPHKE; };
    static ::System::Boolean DLDBLNNPHKE(::RPG::Client::WeakAssetReference a1, ::RPG::Client::WeakAssetReference a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WEAKASSETREFERENCE_DLDBLNNPHKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::WeakAssetReference, ::RPG::Client::WeakAssetReference, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WEAKASSETREFERENCE_DLDBLNNPHKE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HJKIEKODDAL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HJKIEKODDAL { static constexpr ::std::uintptr_t rva = 0x3EC4F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJKIEKODDAL"; using Fn = Fn_HJKIEKODDAL; };
    ::System::Boolean HJKIEKODDAL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WEAKASSETREFERENCE_HJKIEKODDAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WEAKASSETREFERENCE_HJKIEKODDAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IEBLIABGGLL = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_IEBLIABGGLL { static constexpr ::std::uintptr_t rva = 0x3EC4F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEBLIABGGLL"; using Fn = Fn_IEBLIABGGLL; };
    ::System::String* IEBLIABGGLL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WEAKASSETREFERENCE_IEBLIABGGLL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WEAKASSETREFERENCE_IEBLIABGGLL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnBeforeSerialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnBeforeSerialize { static constexpr ::std::uintptr_t rva = 0x3EC4FB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnBeforeSerialize"; using Fn = Fn_OnBeforeSerialize; };
    ::System::Void OnBeforeSerialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WEAKASSETREFERENCE_ONBEFORESERIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WEAKASSETREFERENCE_ONBEFORESERIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBeforeSerialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnAfterDeserialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAfterDeserialize { static constexpr ::std::uintptr_t rva = 0x3EC4FF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnAfterDeserialize"; using Fn = Fn_OnAfterDeserialize; };
    ::System::Void OnAfterDeserialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WEAKASSETREFERENCE_ONAFTERDESERIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WEAKASSETREFERENCE_ONAFTERDESERIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAfterDeserialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3EC5030u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WEAKASSETREFERENCE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WEAKASSETREFERENCE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3EC5040u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WEAKASSETREFERENCE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WEAKASSETREFERENCE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WeakAssetReference) == 0x10, "WeakAssetReference size mismatch");
static_assert(offsetof(WeakAssetReference, guid) == 0x0, "WeakAssetReference.guid offset mismatch");
static_assert(offsetof(WeakAssetReference, path) == 0x8, "WeakAssetReference.path offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
