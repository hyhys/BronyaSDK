#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define OFEPCBFAFOD_CTOR_OFFSET UNITYSDK_OFFSET(0xCF1A130)
#define OFEPCBFAFOD_BJLICDCHIAD_OFFSET UNITYSDK_OFFSET(0xCF19F70)
#define OFEPCBFAFOD_BJLICDCHIAD_OFFSET_2 UNITYSDK_OFFSET(0xCF19FF0)
#define OFEPCBFAFOD_OADNJCJGKHD_OFFSET UNITYSDK_OFFSET(0xCF1A050)
#define OFEPCBFAFOD_OADNJCJGKHD_OFFSET_2 UNITYSDK_OFFSET(0xCF1A0D0)

namespace offsets {
struct OFEPCBFAFOD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85767u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF1A130u;
    static constexpr ::std::uintptr_t kRva_BJLICDCHIAD = 0xCF19F70u;
    static constexpr int kSlot_BJLICDCHIAD = 4;
    static constexpr ::std::uintptr_t kRva_BJLICDCHIAD_2 = 0xCF19FF0u;
    static constexpr int kSlot_BJLICDCHIAD_2 = 5;
    static constexpr ::std::uintptr_t kRva_OADNJCJGKHD = 0xCF1A050u;
    static constexpr int kSlot_OADNJCJGKHD = 6;
    static constexpr ::std::uintptr_t kRva_OADNJCJGKHD_2 = 0xCF1A0D0u;
    static constexpr int kSlot_OADNJCJGKHD_2 = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OFEPCBFAFOD_TypeDefinitionIndex = 85767u;
#pragma pack(push, 1)
class OFEPCBFAFOD : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF1A130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFEPCBFAFOD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFEPCBFAFOD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BJLICDCHIAD = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_BJLICDCHIAD { static constexpr ::std::uintptr_t rva = 0xCF19F70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BJLICDCHIAD"; using Fn = Fn_BJLICDCHIAD; };
    ::System::Void BJLICDCHIAD(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFEPCBFAFOD_BJLICDCHIAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFEPCBFAFOD_BJLICDCHIAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_BJLICDCHIAD(::RPG::Client::TextID a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_BJLICDCHIAD_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_BJLICDCHIAD_2 { static constexpr ::std::uintptr_t rva = 0xCF19FF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "BJLICDCHIAD"; using Fn = Fn_BJLICDCHIAD_2; };
    ::System::Void BJLICDCHIAD_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFEPCBFAFOD_BJLICDCHIAD_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFEPCBFAFOD_BJLICDCHIAD_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_BJLICDCHIAD_2(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_OADNJCJGKHD = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_OADNJCJGKHD { static constexpr ::std::uintptr_t rva = 0xCF1A050u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OADNJCJGKHD"; using Fn = Fn_OADNJCJGKHD; };
    ::System::Void OADNJCJGKHD(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFEPCBFAFOD_OADNJCJGKHD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFEPCBFAFOD_OADNJCJGKHD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OADNJCJGKHD(::RPG::Client::TextID a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_OADNJCJGKHD_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OADNJCJGKHD_2 { static constexpr ::std::uintptr_t rva = 0xCF1A0D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OADNJCJGKHD"; using Fn = Fn_OADNJCJGKHD_2; };
    ::System::Void OADNJCJGKHD_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFEPCBFAFOD_OADNJCJGKHD_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFEPCBFAFOD_OADNJCJGKHD_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OADNJCJGKHD_2(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OFEPCBFAFOD) == 0x10, "OFEPCBFAFOD size mismatch");
UNITYSDK_DIAG_POP
