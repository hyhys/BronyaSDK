#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDSYSTEMINFORMATIONSERVICE_CTOR_OFFSET UNITYSDK_OFFSET(0x20EF91D0)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDSYSTEMINFORMATIONSERVICE_GETCATEGORIES_OFFSET UNITYSDK_OFFSET(0x20EFC9D0)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDSYSTEMINFORMATIONSERVICE_GETINFO_OFFSET UNITYSDK_OFFSET(0x20EFCAA0)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDSYSTEMINFORMATIONSERVICE_ADD_OFFSET UNITYSDK_OFFSET(0x20EF6440)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDSYSTEMINFORMATIONSERVICE_CREATEREPORT_OFFSET UNITYSDK_OFFSET(0x20EFCC80)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDSYSTEMINFORMATIONSERVICE_CREATEDEFAULTSET_OFFSET UNITYSDK_OFFSET(0x20EF9250)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDSYSTEMINFORMATIONSERVICE_GETCLOUDMANIFESTPRETTYNAME_OFFSET UNITYSDK_OFFSET(0x20EFD720)

namespace SRDebugger::Services::Implementation {
namespace offsets {
struct StandardSystemInformationService_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39677u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__info = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EF91D0u;
    static constexpr ::std::uintptr_t kRva_GetCategories = 0x20EFC9D0u;
    static constexpr int kSlot_GetCategories = 4;
    static constexpr ::std::uintptr_t kRva_GetInfo = 0x20EFCAA0u;
    static constexpr int kSlot_GetInfo = 5;
    static constexpr ::std::uintptr_t kRva_Add = 0x20EF6440u;
    static constexpr int kSlot_Add = 6;
    static constexpr ::std::uintptr_t kRva_CreateReport = 0x20EFCC80u;
    static constexpr int kSlot_CreateReport = 7;
    static constexpr ::std::uintptr_t kRva_CreateDefaultSet = 0x20EF9250u;
    static constexpr ::std::uintptr_t kRva_GetCloudManifestPrettyName = 0x20EFD720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StandardSystemInformationService_TypeDefinitionIndex = 39677u;
#pragma pack(push, 1)
class StandardSystemInformationService : public ::Il2CppObject {
public:
    using u_u_c = ::SRDebugger::Services::Implementation::StandardSystemInformationService__u_u_c;
    using u_u_c_u_DisplayClass4_0 = ::SRDebugger::Services::Implementation::StandardSystemInformationService__u_u_c_u_DisplayClass4_0;
    ::Il2CppDictionary<::System::String*, ::Il2CppObject*>* _info; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EF91D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDSYSTEMINFORMATIONSERVICE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDSYSTEMINFORMATIONSERVICE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCategories = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCategories { static constexpr ::std::uintptr_t rva = 0x20EFC9D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetCategories"; using Fn = Fn_GetCategories; };
    ::Il2CppObject* GetCategories(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDSYSTEMINFORMATIONSERVICE_GETCATEGORIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDSYSTEMINFORMATIONSERVICE_GETCATEGORIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetCategories() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetInfo = ::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetInfo { static constexpr ::std::uintptr_t rva = 0x20EFCAA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetInfo"; using Fn = Fn_GetInfo; };
    ::Il2CppObject* GetInfo(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDSYSTEMINFORMATIONSERVICE_GETINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDSYSTEMINFORMATIONSERVICE_GETINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetInfo(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Add = ::System::Void (*)(void*, ::SRDebugger::InfoEntry*, ::System::String*, const ::MethodInfo*);
    struct Hook_Add { static constexpr ::std::uintptr_t rva = 0x20EF6440u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add; };
    ::System::Void Add(::SRDebugger::InfoEntry* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDSYSTEMINFORMATIONSERVICE_ADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SRDebugger::InfoEntry*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDSYSTEMINFORMATIONSERVICE_ADD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Add(::SRDebugger::InfoEntry* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_CreateReport = ::Il2CppDictionary<::System::String*, ::Il2CppDictionary<::System::String*, ::Il2CppObject*>*>* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CreateReport { static constexpr ::std::uintptr_t rva = 0x20EFCC80u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CreateReport"; using Fn = Fn_CreateReport; };
    ::Il2CppDictionary<::System::String*, ::Il2CppDictionary<::System::String*, ::Il2CppObject*>*>* CreateReport(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDSYSTEMINFORMATIONSERVICE_CREATEREPORT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::Il2CppDictionary<::System::String*, ::Il2CppObject*>*>* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDSYSTEMINFORMATIONSERVICE_CREATEREPORT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppDictionary<::System::String*, ::Il2CppDictionary<::System::String*, ::Il2CppObject*>*>* CallVirtual_CreateReport(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::Il2CppDictionary<::System::String*, ::Il2CppDictionary<::System::String*, ::Il2CppObject*>*>*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_CreateDefaultSet = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CreateDefaultSet { static constexpr ::std::uintptr_t rva = 0x20EF9250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDefaultSet"; using Fn = Fn_CreateDefaultSet; };
    ::System::Void CreateDefaultSet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDSYSTEMINFORMATIONSERVICE_CREATEDEFAULTSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDSYSTEMINFORMATIONSERVICE_CREATEDEFAULTSET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCloudManifestPrettyName = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetCloudManifestPrettyName { static constexpr ::std::uintptr_t rva = 0x20EFD720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCloudManifestPrettyName"; using Fn = Fn_GetCloudManifestPrettyName; };
    static ::System::String* GetCloudManifestPrettyName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDSYSTEMINFORMATIONSERVICE_GETCLOUDMANIFESTPRETTYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDSYSTEMINFORMATIONSERVICE_GETCLOUDMANIFESTPRETTYNAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StandardSystemInformationService) == 0x18, "StandardSystemInformationService size mismatch");
static_assert(offsetof(StandardSystemInformationService, _info) == 0x10, "StandardSystemInformationService._info offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::Services::Implementation
