#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriFsInstallRequest.h"

#define CRIWARE_CRIFSWEBINSTALLREQUEST_CTOR_OFFSET UNITYSDK_OFFSET(0x17E55F60)
#define CRIWARE_CRIFSWEBINSTALLREQUEST_STOP_OFFSET UNITYSDK_OFFSET(0x17E57190)
#define CRIWARE_CRIFSWEBINSTALLREQUEST_GETCRC32_OFFSET UNITYSDK_OFFSET(0x17E572A0)
#define CRIWARE_CRIFSWEBINSTALLREQUEST_UPDATE_OFFSET UNITYSDK_OFFSET(0x17E57490)
#define CRIWARE_CRIFSWEBINSTALLREQUEST_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17E57A40)

namespace CriWare {
namespace offsets {
struct CriFsWebInstallRequest_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41746u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_installer = 0x50u;
    static constexpr ::std::size_t kField_crc32_set = 0x58u;
    static constexpr ::std::size_t kField_crc32 = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E55F60u;
    static constexpr ::std::uintptr_t kRva_Stop = 0x17E57190u;
    static constexpr int kSlot_Stop = 6;
    static constexpr ::std::uintptr_t kRva_GetCRC32 = 0x17E572A0u;
    static constexpr ::std::uintptr_t kRva_Update = 0x17E57490u;
    static constexpr int kSlot_Update = 8;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17E57A40u;
    static constexpr int kSlot_Dispose = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriFsWebInstallRequest_TypeDefinitionIndex = 41746u;
#pragma pack(push, 1)
class CriFsWebInstallRequest : public ::CriWare::CriFsInstallRequest {
public:
    ::CriWare::CriFsWebInstaller* installer; // 0x50
    ::System::Boolean crc32_set; // 0x58
    ::std::uint8_t _pad_0x59[0x3];
    ::System::UInt32 crc32; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::CriWare::CriFsRequest__DoneDelegate*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E55F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, ::CriWare::CriFsRequest__DoneDelegate* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSWEBINSTALLREQUEST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::CriWare::CriFsRequest__DoneDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSWEBINSTALLREQUEST_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0x17E57190u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSWEBINSTALLREQUEST_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSWEBINSTALLREQUEST_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Stop() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetCRC32 = ::System::Boolean (*)(void*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_GetCRC32 { static constexpr ::std::uintptr_t rva = 0x17E572A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCRC32"; using Fn = Fn_GetCRC32; };
    ::System::Boolean GetCRC32(::System::UInt32* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSWEBINSTALLREQUEST_GETCRC32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSWEBINSTALLREQUEST_GETCRC32_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x17E57490u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSWEBINSTALLREQUEST_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSWEBINSTALLREQUEST_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Update() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Dispose = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17E57A40u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSWEBINSTALLREQUEST_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSWEBINSTALLREQUEST_DISPOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriFsWebInstallRequest) == 0x60, "CriFsWebInstallRequest size mismatch");
static_assert(offsetof(CriFsWebInstallRequest, installer) == 0x50, "CriFsWebInstallRequest.installer offset mismatch");
static_assert(offsetof(CriFsWebInstallRequest, crc32_set) == 0x58, "CriFsWebInstallRequest.crc32_set offset mismatch");
static_assert(offsetof(CriFsWebInstallRequest, crc32) == 0x5C, "CriFsWebInstallRequest.crc32 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
