#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriFsRequest.h"

#define CRIWARE_CRIFSINSTALLREQUEST_CTOR_OFFSET UNITYSDK_OFFSET(0x17E51130)
#define CRIWARE_CRIFSINSTALLREQUEST_GET_SOURCEPATH_OFFSET UNITYSDK_OFFSET(0x17E510D0)
#define CRIWARE_CRIFSINSTALLREQUEST_SET_SOURCEPATH_OFFSET UNITYSDK_OFFSET(0x17E510E0)
#define CRIWARE_CRIFSINSTALLREQUEST_GET_DESTINATIONPATH_OFFSET UNITYSDK_OFFSET(0x17E510F0)
#define CRIWARE_CRIFSINSTALLREQUEST_SET_DESTINATIONPATH_OFFSET UNITYSDK_OFFSET(0x17E51100)
#define CRIWARE_CRIFSINSTALLREQUEST_GET_PROGRESS_OFFSET UNITYSDK_OFFSET(0x17E51110)
#define CRIWARE_CRIFSINSTALLREQUEST_SET_PROGRESS_OFFSET UNITYSDK_OFFSET(0x17E51120)

namespace CriWare {
namespace offsets {
struct CriFsInstallRequest_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41744u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__sourcePath_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField__destinationPath_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField__progress_k_u_BackingField = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E51130u;
    static constexpr ::std::uintptr_t kRva_get_sourcePath = 0x17E510D0u;
    static constexpr ::std::uintptr_t kRva_set_sourcePath = 0x17E510E0u;
    static constexpr ::std::uintptr_t kRva_get_destinationPath = 0x17E510F0u;
    static constexpr ::std::uintptr_t kRva_set_destinationPath = 0x17E51100u;
    static constexpr ::std::uintptr_t kRva_get_progress = 0x17E51110u;
    static constexpr ::std::uintptr_t kRva_set_progress = 0x17E51120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriFsInstallRequest_TypeDefinitionIndex = 41744u;
#pragma pack(push, 1)
class CriFsInstallRequest : public ::CriWare::CriFsRequest {
public:
    ::System::String* _sourcePath_k_u_BackingField; // 0x38
    ::System::String* _destinationPath_k_u_BackingField; // 0x40
    ::System::Single _progress_k_u_BackingField; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E51130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSINSTALLREQUEST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSINSTALLREQUEST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_sourcePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_sourcePath { static constexpr ::std::uintptr_t rva = 0x17E510D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sourcePath"; using Fn = Fn_get_sourcePath; };
    ::System::String* get_sourcePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSINSTALLREQUEST_GET_SOURCEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSINSTALLREQUEST_GET_SOURCEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_sourcePath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_sourcePath { static constexpr ::std::uintptr_t rva = 0x17E510E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_sourcePath"; using Fn = Fn_set_sourcePath; };
    ::System::Void set_sourcePath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSINSTALLREQUEST_SET_SOURCEPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSINSTALLREQUEST_SET_SOURCEPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_destinationPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_destinationPath { static constexpr ::std::uintptr_t rva = 0x17E510F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_destinationPath"; using Fn = Fn_get_destinationPath; };
    ::System::String* get_destinationPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSINSTALLREQUEST_GET_DESTINATIONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSINSTALLREQUEST_GET_DESTINATIONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_destinationPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_destinationPath { static constexpr ::std::uintptr_t rva = 0x17E51100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_destinationPath"; using Fn = Fn_set_destinationPath; };
    ::System::Void set_destinationPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSINSTALLREQUEST_SET_DESTINATIONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSINSTALLREQUEST_SET_DESTINATIONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_progress = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_progress { static constexpr ::std::uintptr_t rva = 0x17E51110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_progress"; using Fn = Fn_get_progress; };
    ::System::Single get_progress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSINSTALLREQUEST_GET_PROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSINSTALLREQUEST_GET_PROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_progress = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_progress { static constexpr ::std::uintptr_t rva = 0x17E51120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_progress"; using Fn = Fn_set_progress; };
    ::System::Void set_progress(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSINSTALLREQUEST_SET_PROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSINSTALLREQUEST_SET_PROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriFsInstallRequest) == 0x50, "CriFsInstallRequest size mismatch");
static_assert(offsetof(CriFsInstallRequest, _sourcePath_k_u_BackingField) == 0x38, "CriFsInstallRequest._sourcePath_k_u_BackingField offset mismatch");
static_assert(offsetof(CriFsInstallRequest, _destinationPath_k_u_BackingField) == 0x40, "CriFsInstallRequest._destinationPath_k_u_BackingField offset mismatch");
static_assert(offsetof(CriFsInstallRequest, _progress_k_u_BackingField) == 0x48, "CriFsInstallRequest._progress_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
