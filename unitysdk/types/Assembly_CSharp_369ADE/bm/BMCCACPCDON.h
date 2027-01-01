#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ah/AHHNGJGLOKA.h"

#define BMCCACPCDON_CTOR_OFFSET UNITYSDK_OFFSET(0xCAF8FC0)
#define BMCCACPCDON_GET_IDENTIFIER_OFFSET UNITYSDK_OFFSET(0xCAF9000)
#define BMCCACPCDON_EXPORTPROFILE_OFFSET UNITYSDK_OFFSET(0xCAF93F0)
#define BMCCACPCDON_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCAF9530)
#define BMCCACPCDON_GET_VERSION_OFFSET UNITYSDK_OFFSET(0xCAF9570)
#define BMCCACPCDON_AFBGILALDLD_OFFSET UNITYSDK_OFFSET(0xCAF9150)

namespace offsets {
struct BMCCACPCDON_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85933u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JKCNFDEAMDJ = 0x10u;
    static constexpr ::std::size_t kField_CKHDGEHELHN = 0x18u;
    static constexpr ::std::size_t kField_LIIFJAEMFDP = 0x20u;
    static constexpr ::std::size_t kField_EOLDMPDDFEB = 0x28u;
    static constexpr ::std::size_t kField_OFEEMOCGHCA = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAF8FC0u;
    static constexpr ::std::uintptr_t kRva_get_Identifier = 0xCAF9000u;
    static constexpr int kSlot_get_Identifier = 4;
    static constexpr ::std::uintptr_t kRva_ExportProfile = 0xCAF93F0u;
    static constexpr int kSlot_ExportProfile = 8;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCAF9530u;
    static constexpr int kSlot_Dispose = 9;
    static constexpr ::std::uintptr_t kRva_get_Version = 0xCAF9570u;
    static constexpr int kSlot_get_Version = 5;
    static constexpr ::std::uintptr_t kRva_AFBGILALDLD = 0xCAF9150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BMCCACPCDON_TypeDefinitionIndex = 85933u;
#pragma pack(push, 1)
class BMCCACPCDON : public ::Il2CppObject {
public:
    ::RPG::Client::FateRin::Logging::ILogger* JKCNFDEAMDJ; // 0x10
    ::KNOOGHJPPBL* CKHDGEHELHN; // 0x18
    ::ICONDBACCHJ* LIIFJAEMFDP; // 0x20
    ::System::UInt32 EOLDMPDDFEB; // 0x28
    ::System::UInt32 OFEEMOCGHCA; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::KNOOGHJPPBL*, ::ICONDBACCHJ*, ::RPG::Client::FateRin::Logging::ILoggerFactory*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAF8FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::KNOOGHJPPBL* a3, ::ICONDBACCHJ* a4, ::RPG::Client::FateRin::Logging::ILoggerFactory* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMCCACPCDON_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::KNOOGHJPPBL*, ::ICONDBACCHJ*, ::RPG::Client::FateRin::Logging::ILoggerFactory*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMCCACPCDON_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_Identifier = ::AHHNGJGLOKA (*)(void*, const ::MethodInfo*);
    struct Hook_get_Identifier { static constexpr ::std::uintptr_t rva = 0xCAF9000u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Identifier"; using Fn = Fn_get_Identifier; };
    ::AHHNGJGLOKA get_Identifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMCCACPCDON_GET_IDENTIFIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AHHNGJGLOKA (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMCCACPCDON_GET_IDENTIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::AHHNGJGLOKA CallVirtual_get_Identifier() {
        return ::unitysdk::invoke_virtual<::AHHNGJGLOKA>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ExportProfile = ::System::Void (*)(void*, ::GIDHOABFFFP*, const ::MethodInfo*);
    struct Hook_ExportProfile { static constexpr ::std::uintptr_t rva = 0xCAF93F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "ExportProfile"; using Fn = Fn_ExportProfile; };
    ::System::Void ExportProfile(::GIDHOABFFFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMCCACPCDON_EXPORTPROFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GIDHOABFFFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMCCACPCDON_EXPORTPROFILE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ExportProfile(::GIDHOABFFFP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCAF9530u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMCCACPCDON_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMCCACPCDON_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_Version = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Version { static constexpr ::std::uintptr_t rva = 0xCAF9570u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Version"; using Fn = Fn_get_Version; };
    ::System::UInt32 get_Version(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMCCACPCDON_GET_VERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMCCACPCDON_GET_VERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Version() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_AFBGILALDLD = ::RPG::AvatarSystem::IAvatar* (*)(void*, const ::MethodInfo*);
    struct Hook_AFBGILALDLD { static constexpr ::std::uintptr_t rva = 0xCAF9150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFBGILALDLD"; using Fn = Fn_AFBGILALDLD; };
    ::RPG::AvatarSystem::IAvatar* AFBGILALDLD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMCCACPCDON_AFBGILALDLD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMCCACPCDON_AFBGILALDLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BMCCACPCDON) == 0x30, "BMCCACPCDON size mismatch");
static_assert(offsetof(BMCCACPCDON, JKCNFDEAMDJ) == 0x10, "BMCCACPCDON.JKCNFDEAMDJ offset mismatch");
static_assert(offsetof(BMCCACPCDON, CKHDGEHELHN) == 0x18, "BMCCACPCDON.CKHDGEHELHN offset mismatch");
static_assert(offsetof(BMCCACPCDON, LIIFJAEMFDP) == 0x20, "BMCCACPCDON.LIIFJAEMFDP offset mismatch");
static_assert(offsetof(BMCCACPCDON, EOLDMPDDFEB) == 0x28, "BMCCACPCDON.EOLDMPDDFEB offset mismatch");
static_assert(offsetof(BMCCACPCDON, OFEEMOCGHCA) == 0x2C, "BMCCACPCDON.OFEEMOCGHCA offset mismatch");
UNITYSDK_DIAG_POP
