#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MONO_SECURITY_CRYPTOGRAPHY_KEYPAIRPERSISTENCE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E039B40)
#define MONO_SECURITY_CRYPTOGRAPHY_KEYPAIRPERSISTENCE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E039B50)
#define MONO_SECURITY_CRYPTOGRAPHY_KEYPAIRPERSISTENCE_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E03BE70)
#define MONO_SECURITY_CRYPTOGRAPHY_KEYPAIRPERSISTENCE_GET_FILENAME_OFFSET UNITYSDK_OFFSET(0x1E039D00)
#define MONO_SECURITY_CRYPTOGRAPHY_KEYPAIRPERSISTENCE_GET_KEYVALUE_OFFSET UNITYSDK_OFFSET(0x1E03ACE0)
#define MONO_SECURITY_CRYPTOGRAPHY_KEYPAIRPERSISTENCE_SET_KEYVALUE_OFFSET UNITYSDK_OFFSET(0x1E03ACF0)
#define MONO_SECURITY_CRYPTOGRAPHY_KEYPAIRPERSISTENCE_LOAD_OFFSET UNITYSDK_OFFSET(0x1E03AD10)
#define MONO_SECURITY_CRYPTOGRAPHY_KEYPAIRPERSISTENCE_SAVE_OFFSET UNITYSDK_OFFSET(0x1E03B1E0)
#define MONO_SECURITY_CRYPTOGRAPHY_KEYPAIRPERSISTENCE_REMOVE_OFFSET UNITYSDK_OFFSET(0x1E03BA50)
#define MONO_SECURITY_CRYPTOGRAPHY_KEYPAIRPERSISTENCE_GET_USERPATH_OFFSET UNITYSDK_OFFSET(0x1E03A680)
#define MONO_SECURITY_CRYPTOGRAPHY_KEYPAIRPERSISTENCE_GET_MACHINEPATH_OFFSET UNITYSDK_OFFSET(0x1E03A020)
#define MONO_SECURITY_CRYPTOGRAPHY_KEYPAIRPERSISTENCE_CANSECURE_OFFSET UNITYSDK_OFFSET(0x1E03BB70)
#define MONO_SECURITY_CRYPTOGRAPHY_KEYPAIRPERSISTENCE_PROTECTUSER_OFFSET UNITYSDK_OFFSET(0x1E03BB80)
#define MONO_SECURITY_CRYPTOGRAPHY_KEYPAIRPERSISTENCE_PROTECTMACHINE_OFFSET UNITYSDK_OFFSET(0x1E03BB90)
#define MONO_SECURITY_CRYPTOGRAPHY_KEYPAIRPERSISTENCE_ISUSERPROTECTED_OFFSET UNITYSDK_OFFSET(0x1E03BBA0)
#define MONO_SECURITY_CRYPTOGRAPHY_KEYPAIRPERSISTENCE_ISMACHINEPROTECTED_OFFSET UNITYSDK_OFFSET(0x1E03BBB0)
#define MONO_SECURITY_CRYPTOGRAPHY_KEYPAIRPERSISTENCE_CANSECURE_OFFSET_2 UNITYSDK_OFFSET(0x1E03BBC0)
#define MONO_SECURITY_CRYPTOGRAPHY_KEYPAIRPERSISTENCE_PROTECTUSER_OFFSET_2 UNITYSDK_OFFSET(0x1E03B9D0)
#define MONO_SECURITY_CRYPTOGRAPHY_KEYPAIRPERSISTENCE_PROTECTMACHINE_OFFSET_2 UNITYSDK_OFFSET(0x1E03B950)
#define MONO_SECURITY_CRYPTOGRAPHY_KEYPAIRPERSISTENCE_ISUSERPROTECTED_OFFSET_2 UNITYSDK_OFFSET(0x1E03BA70)
#define MONO_SECURITY_CRYPTOGRAPHY_KEYPAIRPERSISTENCE_ISMACHINEPROTECTED_OFFSET_2 UNITYSDK_OFFSET(0x1E03BAF0)
#define MONO_SECURITY_CRYPTOGRAPHY_KEYPAIRPERSISTENCE_GET_CANCHANGE_OFFSET UNITYSDK_OFFSET(0x1E03AD00)
#define MONO_SECURITY_CRYPTOGRAPHY_KEYPAIRPERSISTENCE_GET_USEDEFAULTKEYCONTAINER_OFFSET UNITYSDK_OFFSET(0x1E03BCD0)
#define MONO_SECURITY_CRYPTOGRAPHY_KEYPAIRPERSISTENCE_GET_USEMACHINEKEYSTORE_OFFSET UNITYSDK_OFFSET(0x1E03A000)
#define MONO_SECURITY_CRYPTOGRAPHY_KEYPAIRPERSISTENCE_GET_CONTAINERNAME_OFFSET UNITYSDK_OFFSET(0x1E039E50)
#define MONO_SECURITY_CRYPTOGRAPHY_KEYPAIRPERSISTENCE_COPY_OFFSET UNITYSDK_OFFSET(0x1E039C60)
#define MONO_SECURITY_CRYPTOGRAPHY_KEYPAIRPERSISTENCE_FROMXML_OFFSET UNITYSDK_OFFSET(0x1E03AF10)
#define MONO_SECURITY_CRYPTOGRAPHY_KEYPAIRPERSISTENCE_TOXML_OFFSET UNITYSDK_OFFSET(0x1E03B5A0)

namespace Mono::Security::Cryptography {
namespace offsets {
struct KeyPairPersistence_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__keyvalue = 0x10u;
    static constexpr ::std::size_t kField__filename = 0x18u;
    static constexpr ::std::size_t kField__container = 0x20u;
    static constexpr ::std::size_t kField__params = 0x28u;
    static constexpr ::std::uint32_t kStatic__userPath = 0x3D90u;
    static constexpr ::std::uint32_t kStatic__machinePath = 0x3D98u;
    static constexpr ::std::uint32_t kStatic_lockobj = 0x3DA0u;
    static constexpr ::std::uint32_t kStatic__machinePathExists = 0x2F00u;
    static constexpr ::std::uint32_t kStatic__userPathExists = 0x2F01u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E039B40u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E039B50u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E03BE70u;
    static constexpr ::std::uintptr_t kRva_get_Filename = 0x1E039D00u;
    static constexpr ::std::uintptr_t kRva_get_KeyValue = 0x1E03ACE0u;
    static constexpr ::std::uintptr_t kRva_set_KeyValue = 0x1E03ACF0u;
    static constexpr ::std::uintptr_t kRva_Load = 0x1E03AD10u;
    static constexpr ::std::uintptr_t kRva_Save = 0x1E03B1E0u;
    static constexpr ::std::uintptr_t kRva_Remove = 0x1E03BA50u;
    static constexpr ::std::uintptr_t kRva_get_UserPath = 0x1E03A680u;
    static constexpr ::std::uintptr_t kRva_get_MachinePath = 0x1E03A020u;
    static constexpr ::std::uintptr_t kRva_m_CanSecure = 0x1E03BB70u;
    static constexpr ::std::uintptr_t kRva_m_ProtectUser = 0x1E03BB80u;
    static constexpr ::std::uintptr_t kRva_m_ProtectMachine = 0x1E03BB90u;
    static constexpr ::std::uintptr_t kRva_m_IsUserProtected = 0x1E03BBA0u;
    static constexpr ::std::uintptr_t kRva_m_IsMachineProtected = 0x1E03BBB0u;
    static constexpr ::std::uintptr_t kRva_CanSecure = 0x1E03BBC0u;
    static constexpr ::std::uintptr_t kRva_ProtectUser = 0x1E03B9D0u;
    static constexpr ::std::uintptr_t kRva_ProtectMachine = 0x1E03B950u;
    static constexpr ::std::uintptr_t kRva_IsUserProtected = 0x1E03BA70u;
    static constexpr ::std::uintptr_t kRva_IsMachineProtected = 0x1E03BAF0u;
    static constexpr ::std::uintptr_t kRva_get_CanChange = 0x1E03AD00u;
    static constexpr ::std::uintptr_t kRva_get_UseDefaultKeyContainer = 0x1E03BCD0u;
    static constexpr ::std::uintptr_t kRva_get_UseMachineKeyStore = 0x1E03A000u;
    static constexpr ::std::uintptr_t kRva_get_ContainerName = 0x1E039E50u;
    static constexpr ::std::uintptr_t kRva_Copy = 0x1E039C60u;
    static constexpr ::std::uintptr_t kRva_FromXml = 0x1E03AF10u;
    static constexpr ::std::uintptr_t kRva_ToXml = 0x1E03B5A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KeyPairPersistence_TypeDefinitionIndex = 66u;
#pragma pack(push, 1)
class KeyPairPersistence : public ::Il2CppObject {
public:
    ::System::String* _keyvalue; // 0x10
    ::System::String* _filename; // 0x18
    ::System::String* _container; // 0x20
    ::System::Security::Cryptography::CspParameters* _params; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet__userPath() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(KeyPairPersistence_TypeDefinitionIndex, 0x3D90u));
    }
    [[nodiscard]] static ::System::String** StaticGet__machinePath() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(KeyPairPersistence_TypeDefinitionIndex, 0x3D98u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_lockobj() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KeyPairPersistence_TypeDefinitionIndex, 0x3DA0u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet__machinePathExists() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(KeyPairPersistence_TypeDefinitionIndex, 0x2F00u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet__userPathExists() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(KeyPairPersistence_TypeDefinitionIndex, 0x2F01u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Security::Cryptography::CspParameters*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E039B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Security::Cryptography::CspParameters* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_KEYPAIRPERSISTENCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Security::Cryptography::CspParameters*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_KEYPAIRPERSISTENCE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Security::Cryptography::CspParameters*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E039B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Security::Cryptography::CspParameters* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_KEYPAIRPERSISTENCE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Security::Cryptography::CspParameters*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_KEYPAIRPERSISTENCE_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E03BE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_KEYPAIRPERSISTENCE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_KEYPAIRPERSISTENCE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Filename = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Filename { static constexpr ::std::uintptr_t rva = 0x1E039D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Filename"; using Fn = Fn_get_Filename; };
    ::System::String* get_Filename(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_KEYPAIRPERSISTENCE_GET_FILENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_KEYPAIRPERSISTENCE_GET_FILENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_KeyValue = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_KeyValue { static constexpr ::std::uintptr_t rva = 0x1E03ACE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_KeyValue"; using Fn = Fn_get_KeyValue; };
    ::System::String* get_KeyValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_KEYPAIRPERSISTENCE_GET_KEYVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_KEYPAIRPERSISTENCE_GET_KEYVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_KeyValue = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_KeyValue { static constexpr ::std::uintptr_t rva = 0x1E03ACF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_KeyValue"; using Fn = Fn_set_KeyValue; };
    ::System::Void set_KeyValue(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_KEYPAIRPERSISTENCE_SET_KEYVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_KEYPAIRPERSISTENCE_SET_KEYVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Load = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Load { static constexpr ::std::uintptr_t rva = 0x1E03AD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Load"; using Fn = Fn_Load; };
    ::System::Boolean Load(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_KEYPAIRPERSISTENCE_LOAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_KEYPAIRPERSISTENCE_LOAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Save = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Save { static constexpr ::std::uintptr_t rva = 0x1E03B1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Save"; using Fn = Fn_Save; };
    ::System::Void Save(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_KEYPAIRPERSISTENCE_SAVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_KEYPAIRPERSISTENCE_SAVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Remove = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Remove { static constexpr ::std::uintptr_t rva = 0x1E03BA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Remove"; using Fn = Fn_Remove; };
    ::System::Void Remove(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_KEYPAIRPERSISTENCE_REMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_KEYPAIRPERSISTENCE_REMOVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UserPath = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_UserPath { static constexpr ::std::uintptr_t rva = 0x1E03A680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UserPath"; using Fn = Fn_get_UserPath; };
    static ::System::String* get_UserPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_KEYPAIRPERSISTENCE_GET_USERPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_KEYPAIRPERSISTENCE_GET_USERPATH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_MachinePath = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_MachinePath { static constexpr ::std::uintptr_t rva = 0x1E03A020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MachinePath"; using Fn = Fn_get_MachinePath; };
    static ::System::String* get_MachinePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_KEYPAIRPERSISTENCE_GET_MACHINEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_KEYPAIRPERSISTENCE_GET_MACHINEPATH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_CanSecure = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_m_CanSecure { static constexpr ::std::uintptr_t rva = 0x1E03BB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CanSecure"; using Fn = Fn_m_CanSecure; };
    static ::System::Boolean m_CanSecure(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_KEYPAIRPERSISTENCE_CANSECURE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_KEYPAIRPERSISTENCE_CANSECURE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_ProtectUser = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_m_ProtectUser { static constexpr ::std::uintptr_t rva = 0x1E03BB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ProtectUser"; using Fn = Fn_m_ProtectUser; };
    static ::System::Boolean m_ProtectUser(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_KEYPAIRPERSISTENCE_PROTECTUSER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_KEYPAIRPERSISTENCE_PROTECTUSER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_ProtectMachine = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_m_ProtectMachine { static constexpr ::std::uintptr_t rva = 0x1E03BB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ProtectMachine"; using Fn = Fn_m_ProtectMachine; };
    static ::System::Boolean m_ProtectMachine(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_KEYPAIRPERSISTENCE_PROTECTMACHINE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_KEYPAIRPERSISTENCE_PROTECTMACHINE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_IsUserProtected = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_m_IsUserProtected { static constexpr ::std::uintptr_t rva = 0x1E03BBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsUserProtected"; using Fn = Fn_m_IsUserProtected; };
    static ::System::Boolean m_IsUserProtected(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_KEYPAIRPERSISTENCE_ISUSERPROTECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_KEYPAIRPERSISTENCE_ISUSERPROTECTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_IsMachineProtected = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_m_IsMachineProtected { static constexpr ::std::uintptr_t rva = 0x1E03BBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsMachineProtected"; using Fn = Fn_m_IsMachineProtected; };
    static ::System::Boolean m_IsMachineProtected(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_KEYPAIRPERSISTENCE_ISMACHINEPROTECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_KEYPAIRPERSISTENCE_ISMACHINEPROTECTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CanSecure = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_CanSecure { static constexpr ::std::uintptr_t rva = 0x1E03BBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanSecure"; using Fn = Fn_CanSecure; };
    static ::System::Boolean CanSecure(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_KEYPAIRPERSISTENCE_CANSECURE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_KEYPAIRPERSISTENCE_CANSECURE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ProtectUser = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ProtectUser { static constexpr ::std::uintptr_t rva = 0x1E03B9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProtectUser"; using Fn = Fn_ProtectUser; };
    static ::System::Boolean ProtectUser(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_KEYPAIRPERSISTENCE_PROTECTUSER_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_KEYPAIRPERSISTENCE_PROTECTUSER_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ProtectMachine = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ProtectMachine { static constexpr ::std::uintptr_t rva = 0x1E03B950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProtectMachine"; using Fn = Fn_ProtectMachine; };
    static ::System::Boolean ProtectMachine(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_KEYPAIRPERSISTENCE_PROTECTMACHINE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_KEYPAIRPERSISTENCE_PROTECTMACHINE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsUserProtected = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_IsUserProtected { static constexpr ::std::uintptr_t rva = 0x1E03BA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsUserProtected"; using Fn = Fn_IsUserProtected; };
    static ::System::Boolean IsUserProtected(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_KEYPAIRPERSISTENCE_ISUSERPROTECTED_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_KEYPAIRPERSISTENCE_ISUSERPROTECTED_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsMachineProtected = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_IsMachineProtected { static constexpr ::std::uintptr_t rva = 0x1E03BAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMachineProtected"; using Fn = Fn_IsMachineProtected; };
    static ::System::Boolean IsMachineProtected(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_KEYPAIRPERSISTENCE_ISMACHINEPROTECTED_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_KEYPAIRPERSISTENCE_ISMACHINEPROTECTED_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_CanChange = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanChange { static constexpr ::std::uintptr_t rva = 0x1E03AD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanChange"; using Fn = Fn_get_CanChange; };
    ::System::Boolean get_CanChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_KEYPAIRPERSISTENCE_GET_CANCHANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_KEYPAIRPERSISTENCE_GET_CANCHANGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UseDefaultKeyContainer = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_UseDefaultKeyContainer { static constexpr ::std::uintptr_t rva = 0x1E03BCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UseDefaultKeyContainer"; using Fn = Fn_get_UseDefaultKeyContainer; };
    ::System::Boolean get_UseDefaultKeyContainer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_KEYPAIRPERSISTENCE_GET_USEDEFAULTKEYCONTAINER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_KEYPAIRPERSISTENCE_GET_USEDEFAULTKEYCONTAINER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UseMachineKeyStore = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_UseMachineKeyStore { static constexpr ::std::uintptr_t rva = 0x1E03A000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UseMachineKeyStore"; using Fn = Fn_get_UseMachineKeyStore; };
    ::System::Boolean get_UseMachineKeyStore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_KEYPAIRPERSISTENCE_GET_USEMACHINEKEYSTORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_KEYPAIRPERSISTENCE_GET_USEMACHINEKEYSTORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ContainerName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContainerName { static constexpr ::std::uintptr_t rva = 0x1E039E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContainerName"; using Fn = Fn_get_ContainerName; };
    ::System::String* get_ContainerName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_KEYPAIRPERSISTENCE_GET_CONTAINERNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_KEYPAIRPERSISTENCE_GET_CONTAINERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Copy = ::System::Security::Cryptography::CspParameters* (*)(void*, ::System::Security::Cryptography::CspParameters*, const ::MethodInfo*);
    struct Hook_Copy { static constexpr ::std::uintptr_t rva = 0x1E039C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Copy"; using Fn = Fn_Copy; };
    ::System::Security::Cryptography::CspParameters* Copy(::System::Security::Cryptography::CspParameters* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_KEYPAIRPERSISTENCE_COPY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::CspParameters* (*)(void*, ::System::Security::Cryptography::CspParameters*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_KEYPAIRPERSISTENCE_COPY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FromXml = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FromXml { static constexpr ::std::uintptr_t rva = 0x1E03AF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromXml"; using Fn = Fn_FromXml; };
    ::System::Void FromXml(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_KEYPAIRPERSISTENCE_FROMXML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_KEYPAIRPERSISTENCE_FROMXML_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToXml = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToXml { static constexpr ::std::uintptr_t rva = 0x1E03B5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToXml"; using Fn = Fn_ToXml; };
    ::System::String* ToXml(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_KEYPAIRPERSISTENCE_TOXML_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_KEYPAIRPERSISTENCE_TOXML_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KeyPairPersistence) == 0x30, "KeyPairPersistence size mismatch");
static_assert(offsetof(KeyPairPersistence, _keyvalue) == 0x10, "KeyPairPersistence._keyvalue offset mismatch");
static_assert(offsetof(KeyPairPersistence, _filename) == 0x18, "KeyPairPersistence._filename offset mismatch");
static_assert(offsetof(KeyPairPersistence, _container) == 0x20, "KeyPairPersistence._container offset mismatch");
static_assert(offsetof(KeyPairPersistence, _params) == 0x28, "KeyPairPersistence._params offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Security::Cryptography
