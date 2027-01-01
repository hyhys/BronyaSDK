#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAMDESCRIPTOR_CTOR_OFFSET UNITYSDK_OFFSET(0x2131EDC0)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAMDESCRIPTOR_GET_PATHTOABC_OFFSET UNITYSDK_OFFSET(0x2131ECE0)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAMDESCRIPTOR_SET_PATHTOABC_OFFSET UNITYSDK_OFFSET(0x2131ED00)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAMDESCRIPTOR_GET_SETTINGS_OFFSET UNITYSDK_OFFSET(0x2131ED10)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAMDESCRIPTOR_SET_SETTINGS_OFFSET UNITYSDK_OFFSET(0x2131ED20)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAMDESCRIPTOR_GET_MEDIASTARTTIME_OFFSET UNITYSDK_OFFSET(0x2131ED30)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAMDESCRIPTOR_SET_MEDIASTARTTIME_OFFSET UNITYSDK_OFFSET(0x2131ED40)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAMDESCRIPTOR_GET_MEDIAENDTIME_OFFSET UNITYSDK_OFFSET(0x2131ED50)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAMDESCRIPTOR_SET_MEDIAENDTIME_OFFSET UNITYSDK_OFFSET(0x2131ED60)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAMDESCRIPTOR_GET_MEDIADURATION_OFFSET UNITYSDK_OFFSET(0x2131ED70)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAMDESCRIPTOR_CLONE_OFFSET UNITYSDK_OFFSET(0x2131ED80)

namespace UnityEngine::Formats::Alembic::Importer {
namespace offsets {
struct AlembicStreamDescriptor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47726u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_pathToAbc = 0x18u;
    static constexpr ::std::size_t kField_settings = 0x20u;
    static constexpr ::std::size_t kField_abcStartTime = 0x28u;
    static constexpr ::std::size_t kField_abcEndTime = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2131EDC0u;
    static constexpr ::std::uintptr_t kRva_get_PathToAbc = 0x2131ECE0u;
    static constexpr int kSlot_get_PathToAbc = 4;
    static constexpr ::std::uintptr_t kRva_set_PathToAbc = 0x2131ED00u;
    static constexpr int kSlot_set_PathToAbc = 5;
    static constexpr ::std::uintptr_t kRva_get_Settings = 0x2131ED10u;
    static constexpr int kSlot_get_Settings = 6;
    static constexpr ::std::uintptr_t kRva_set_Settings = 0x2131ED20u;
    static constexpr int kSlot_set_Settings = 7;
    static constexpr ::std::uintptr_t kRva_get_MediaStartTime = 0x2131ED30u;
    static constexpr int kSlot_get_MediaStartTime = 8;
    static constexpr ::std::uintptr_t kRva_set_MediaStartTime = 0x2131ED40u;
    static constexpr int kSlot_set_MediaStartTime = 9;
    static constexpr ::std::uintptr_t kRva_get_MediaEndTime = 0x2131ED50u;
    static constexpr int kSlot_get_MediaEndTime = 10;
    static constexpr ::std::uintptr_t kRva_set_MediaEndTime = 0x2131ED60u;
    static constexpr int kSlot_set_MediaEndTime = 11;
    static constexpr ::std::uintptr_t kRva_get_MediaDuration = 0x2131ED70u;
    static constexpr int kSlot_get_MediaDuration = 12;
    static constexpr ::std::uintptr_t kRva_Clone = 0x2131ED80u;
    static constexpr int kSlot_Clone = 13;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlembicStreamDescriptor_TypeDefinitionIndex = 47726u;
#pragma pack(push, 1)
class AlembicStreamDescriptor : public ::UnityEngine::ScriptableObject {
public:
    ::System::String* pathToAbc; // 0x18
    ::UnityEngine::Formats::Alembic::Importer::AlembicStreamSettings* settings; // 0x20
    ::System::Single abcStartTime; // 0x28
    ::System::Single abcEndTime; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2131EDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAMDESCRIPTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAMDESCRIPTOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PathToAbc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PathToAbc { static constexpr ::std::uintptr_t rva = 0x2131ECE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_PathToAbc"; using Fn = Fn_get_PathToAbc; };
    ::System::String* get_PathToAbc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAMDESCRIPTOR_GET_PATHTOABC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAMDESCRIPTOR_GET_PATHTOABC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_PathToAbc() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_PathToAbc = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_PathToAbc { static constexpr ::std::uintptr_t rva = 0x2131ED00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "set_PathToAbc"; using Fn = Fn_set_PathToAbc; };
    ::System::Void set_PathToAbc(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAMDESCRIPTOR_SET_PATHTOABC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAMDESCRIPTOR_SET_PATHTOABC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_PathToAbc(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_get_Settings = ::UnityEngine::Formats::Alembic::Importer::AlembicStreamSettings* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Settings { static constexpr ::std::uintptr_t rva = 0x2131ED10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Settings"; using Fn = Fn_get_Settings; };
    ::UnityEngine::Formats::Alembic::Importer::AlembicStreamSettings* get_Settings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAMDESCRIPTOR_GET_SETTINGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Importer::AlembicStreamSettings* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAMDESCRIPTOR_GET_SETTINGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Formats::Alembic::Importer::AlembicStreamSettings* CallVirtual_get_Settings() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Formats::Alembic::Importer::AlembicStreamSettings*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_Settings = ::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Importer::AlembicStreamSettings*, const ::MethodInfo*);
    struct Hook_set_Settings { static constexpr ::std::uintptr_t rva = 0x2131ED20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "set_Settings"; using Fn = Fn_set_Settings; };
    ::System::Void set_Settings(::UnityEngine::Formats::Alembic::Importer::AlembicStreamSettings* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAMDESCRIPTOR_SET_SETTINGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Importer::AlembicStreamSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAMDESCRIPTOR_SET_SETTINGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Settings(::UnityEngine::Formats::Alembic::Importer::AlembicStreamSettings* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_get_MediaStartTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_MediaStartTime { static constexpr ::std::uintptr_t rva = 0x2131ED30u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_MediaStartTime"; using Fn = Fn_get_MediaStartTime; };
    ::System::Single get_MediaStartTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAMDESCRIPTOR_GET_MEDIASTARTTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAMDESCRIPTOR_GET_MEDIASTARTTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_MediaStartTime() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_MediaStartTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_MediaStartTime { static constexpr ::std::uintptr_t rva = 0x2131ED40u; static constexpr int slot = 9; static constexpr ::std::string_view name = "set_MediaStartTime"; using Fn = Fn_set_MediaStartTime; };
    ::System::Void set_MediaStartTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAMDESCRIPTOR_SET_MEDIASTARTTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAMDESCRIPTOR_SET_MEDIASTARTTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_MediaStartTime(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_get_MediaEndTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_MediaEndTime { static constexpr ::std::uintptr_t rva = 0x2131ED50u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_MediaEndTime"; using Fn = Fn_get_MediaEndTime; };
    ::System::Single get_MediaEndTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAMDESCRIPTOR_GET_MEDIAENDTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAMDESCRIPTOR_GET_MEDIAENDTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_MediaEndTime() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_set_MediaEndTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_MediaEndTime { static constexpr ::std::uintptr_t rva = 0x2131ED60u; static constexpr int slot = 11; static constexpr ::std::string_view name = "set_MediaEndTime"; using Fn = Fn_set_MediaEndTime; };
    ::System::Void set_MediaEndTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAMDESCRIPTOR_SET_MEDIAENDTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAMDESCRIPTOR_SET_MEDIAENDTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_MediaEndTime(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_get_MediaDuration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_MediaDuration { static constexpr ::std::uintptr_t rva = 0x2131ED70u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_MediaDuration"; using Fn = Fn_get_MediaDuration; };
    ::System::Single get_MediaDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAMDESCRIPTOR_GET_MEDIADURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAMDESCRIPTOR_GET_MEDIADURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_MediaDuration() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_Clone = ::UnityEngine::Formats::Alembic::Importer::IStreamDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x2131ED80u; static constexpr int slot = 13; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::UnityEngine::Formats::Alembic::Importer::IStreamDescriptor* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAMDESCRIPTOR_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Importer::IStreamDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAMDESCRIPTOR_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Formats::Alembic::Importer::IStreamDescriptor* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Formats::Alembic::Importer::IStreamDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlembicStreamDescriptor) == 0x30, "AlembicStreamDescriptor size mismatch");
static_assert(offsetof(AlembicStreamDescriptor, pathToAbc) == 0x18, "AlembicStreamDescriptor.pathToAbc offset mismatch");
static_assert(offsetof(AlembicStreamDescriptor, settings) == 0x20, "AlembicStreamDescriptor.settings offset mismatch");
static_assert(offsetof(AlembicStreamDescriptor, abcStartTime) == 0x28, "AlembicStreamDescriptor.abcStartTime offset mismatch");
static_assert(offsetof(AlembicStreamDescriptor, abcEndTime) == 0x2C, "AlembicStreamDescriptor.abcEndTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Formats::Alembic::Importer
