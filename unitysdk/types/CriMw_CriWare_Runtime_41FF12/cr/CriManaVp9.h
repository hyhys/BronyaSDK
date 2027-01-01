#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CRIWARE_CRIMANAVP9_SUPPORTCURRENTPLATFORM_OFFSET UNITYSDK_OFFSET(0x17E70850)
#define CRIWARE_CRIMANAVP9_SETUPVP9DECODER_OFFSET UNITYSDK_OFFSET(0x17E703F0)
#define CRIWARE_CRIMANAVP9_REGISTERVP9DECODERSETUP_OFFSET UNITYSDK_OFFSET(0x17E70C00)
#define CRIWARE_CRIMANAVP9_CRIWAREUNITY_GETALLOCATEFUNC_OFFSET UNITYSDK_OFFSET(0x17E70860)
#define CRIWARE_CRIMANAVP9_CRIWAREUNITY_GETDEALLOCATEFUNC_OFFSET UNITYSDK_OFFSET(0x17E708E0)
#define CRIWARE_CRIMANAVP9_CRIMANAUNITY_GETALLOCATORMANAGER_OFFSET UNITYSDK_OFFSET(0x17E70960)
#define CRIWARE_CRIMANAVP9_CRIMVPLY_ATTACHCODECINTERFACE_OFFSET UNITYSDK_OFFSET(0x17E70B70)
#define CRIWARE_CRIMANAVP9_CRIVVP9_SETUSERALLOCATOR_OFFSET UNITYSDK_OFFSET(0x17E709E0)
#define CRIWARE_CRIMANAVP9_CRIVVP9_GETINTERFACE_OFFSET UNITYSDK_OFFSET(0x17E70A70)
#define CRIWARE_CRIMANAVP9_CRIVVP9_GETALPHAINTERFACE_OFFSET UNITYSDK_OFFSET(0x17E70AF0)

namespace CriWare {
namespace offsets {
struct CriManaVp9_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41835u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_SupportCurrentPlatform = 0x17E70850u;
    static constexpr ::std::uintptr_t kRva_SetupVp9Decoder = 0x17E703F0u;
    static constexpr ::std::uintptr_t kRva_RegisterVp9DecoderSetup = 0x17E70C00u;
    static constexpr ::std::uintptr_t kRva_criWareUnity_GetAllocateFunc = 0x17E70860u;
    static constexpr ::std::uintptr_t kRva_criWareUnity_GetDeallocateFunc = 0x17E708E0u;
    static constexpr ::std::uintptr_t kRva_criManaUnity_GetAllocatorManager = 0x17E70960u;
    static constexpr ::std::uintptr_t kRva_criMvPly_AttachCodecInterface = 0x17E70B70u;
    static constexpr ::std::uintptr_t kRva_criVvp9_SetUserAllocator = 0x17E709E0u;
    static constexpr ::std::uintptr_t kRva_criVvp9_GetInterface = 0x17E70A70u;
    static constexpr ::std::uintptr_t kRva_criVvp9_GetAlphaInterface = 0x17E70AF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriManaVp9_TypeDefinitionIndex = 41835u;
#pragma pack(push, 1)
class CriManaVp9 : public ::Il2CppObject {
public:
    using u_u_O = ::CriWare::CriManaVp9__u_u_O;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_SupportCurrentPlatform = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_SupportCurrentPlatform { static constexpr ::std::uintptr_t rva = 0x17E70850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SupportCurrentPlatform"; using Fn = Fn_SupportCurrentPlatform; };
    static ::System::Boolean SupportCurrentPlatform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAVP9_SUPPORTCURRENTPLATFORM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAVP9_SUPPORTCURRENTPLATFORM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetupVp9Decoder = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_SetupVp9Decoder { static constexpr ::std::uintptr_t rva = 0x17E703F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupVp9Decoder"; using Fn = Fn_SetupVp9Decoder; };
    static ::System::Void SetupVp9Decoder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAVP9_SETUPVP9DECODER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAVP9_SETUPVP9DECODER_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_RegisterVp9DecoderSetup = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_RegisterVp9DecoderSetup { static constexpr ::std::uintptr_t rva = 0x17E70C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterVp9DecoderSetup"; using Fn = Fn_RegisterVp9DecoderSetup; };
    static ::System::Void RegisterVp9DecoderSetup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAVP9_REGISTERVP9DECODERSETUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAVP9_REGISTERVP9DECODERSETUP_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_criWareUnity_GetAllocateFunc = ::System::IntPtr (*)(const ::MethodInfo*);
    struct Hook_criWareUnity_GetAllocateFunc { static constexpr ::std::uintptr_t rva = 0x17E70860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criWareUnity_GetAllocateFunc"; using Fn = Fn_criWareUnity_GetAllocateFunc; };
    static ::System::IntPtr criWareUnity_GetAllocateFunc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAVP9_CRIWAREUNITY_GETALLOCATEFUNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAVP9_CRIWAREUNITY_GETALLOCATEFUNC_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_criWareUnity_GetDeallocateFunc = ::System::IntPtr (*)(const ::MethodInfo*);
    struct Hook_criWareUnity_GetDeallocateFunc { static constexpr ::std::uintptr_t rva = 0x17E708E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criWareUnity_GetDeallocateFunc"; using Fn = Fn_criWareUnity_GetDeallocateFunc; };
    static ::System::IntPtr criWareUnity_GetDeallocateFunc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAVP9_CRIWAREUNITY_GETDEALLOCATEFUNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAVP9_CRIWAREUNITY_GETDEALLOCATEFUNC_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_criManaUnity_GetAllocatorManager = ::System::IntPtr (*)(const ::MethodInfo*);
    struct Hook_criManaUnity_GetAllocatorManager { static constexpr ::std::uintptr_t rva = 0x17E70960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criManaUnity_GetAllocatorManager"; using Fn = Fn_criManaUnity_GetAllocatorManager; };
    static ::System::IntPtr criManaUnity_GetAllocatorManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAVP9_CRIMANAUNITY_GETALLOCATORMANAGER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAVP9_CRIMANAUNITY_GETALLOCATORMANAGER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_criMvPly_AttachCodecInterface = ::System::Void (*)(::System::Int32, ::System::IntPtr, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_criMvPly_AttachCodecInterface { static constexpr ::std::uintptr_t rva = 0x17E70B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criMvPly_AttachCodecInterface"; using Fn = Fn_criMvPly_AttachCodecInterface; };
    static ::System::Void criMvPly_AttachCodecInterface(::System::Int32 a1, ::System::IntPtr a2, ::System::IntPtr a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAVP9_CRIMVPLY_ATTACHCODECINTERFACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::IntPtr, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAVP9_CRIMVPLY_ATTACHCODECINTERFACE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_criVvp9_SetUserAllocator = ::System::Void (*)(::System::IntPtr, ::System::IntPtr, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_criVvp9_SetUserAllocator { static constexpr ::std::uintptr_t rva = 0x17E709E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criVvp9_SetUserAllocator"; using Fn = Fn_criVvp9_SetUserAllocator; };
    static ::System::Void criVvp9_SetUserAllocator(::System::IntPtr a1, ::System::IntPtr a2, ::System::IntPtr a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAVP9_CRIVVP9_SETUSERALLOCATOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::IntPtr, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAVP9_CRIVVP9_SETUSERALLOCATOR_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_criVvp9_GetInterface = ::System::IntPtr (*)(const ::MethodInfo*);
    struct Hook_criVvp9_GetInterface { static constexpr ::std::uintptr_t rva = 0x17E70A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criVvp9_GetInterface"; using Fn = Fn_criVvp9_GetInterface; };
    static ::System::IntPtr criVvp9_GetInterface(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAVP9_CRIVVP9_GETINTERFACE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAVP9_CRIVVP9_GETINTERFACE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_criVvp9_GetAlphaInterface = ::System::IntPtr (*)(const ::MethodInfo*);
    struct Hook_criVvp9_GetAlphaInterface { static constexpr ::std::uintptr_t rva = 0x17E70AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criVvp9_GetAlphaInterface"; using Fn = Fn_criVvp9_GetAlphaInterface; };
    static ::System::IntPtr criVvp9_GetAlphaInterface(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAVP9_CRIVVP9_GETALPHAINTERFACE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAVP9_CRIVVP9_GETALPHAINTERFACE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriManaVp9) == 0x10, "CriManaVp9 size mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
