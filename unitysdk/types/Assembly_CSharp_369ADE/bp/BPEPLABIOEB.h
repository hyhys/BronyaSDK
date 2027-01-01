#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ro/RogueMiracleIdentifier.h"

#define BPEPLABIOEB_CTOR_OFFSET UNITYSDK_OFFSET(0xD15A2F0)
#define BPEPLABIOEB_IJOONKNIDKI_OFFSET UNITYSDK_OFFSET(0xD15A300)
#define BPEPLABIOEB_MNJBPJFMLJD_OFFSET UNITYSDK_OFFSET(0xD15A480)

namespace offsets {
struct BPEPLABIOEB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70406u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IOOJDBPIGPB = 0x10u;
    static constexpr ::std::size_t kField_LNPLJMDCPEP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD15A2F0u;
    static constexpr ::std::uintptr_t kRva_IJOONKNIDKI = 0xD15A300u;
    static constexpr int kSlot_IJOONKNIDKI = 4;
    static constexpr ::std::uintptr_t kRva_MNJBPJFMLJD = 0xD15A480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BPEPLABIOEB_TypeDefinitionIndex = 70406u;
#pragma pack(push, 1)
class BPEPLABIOEB : public ::Il2CppObject {
public:
    ::RPG::Client::IRogueMiracle* IOOJDBPIGPB; // 0x10
    ::RPG::Client::RogueMiracleIdentifier LNPLJMDCPEP; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::RogueMiracleIdentifier, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD15A2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::RogueMiracleIdentifier a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPEPLABIOEB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueMiracleIdentifier, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPEPLABIOEB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IJOONKNIDKI = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_IJOONKNIDKI { static constexpr ::std::uintptr_t rva = 0xD15A300u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IJOONKNIDKI"; using Fn = Fn_IJOONKNIDKI; };
    ::Il2CppObject* IJOONKNIDKI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPEPLABIOEB_IJOONKNIDKI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPEPLABIOEB_IJOONKNIDKI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_IJOONKNIDKI() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_MNJBPJFMLJD = ::RPG::Client::IRogueMiracle* (*)(void*, const ::MethodInfo*);
    struct Hook_MNJBPJFMLJD { static constexpr ::std::uintptr_t rva = 0xD15A480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNJBPJFMLJD"; using Fn = Fn_MNJBPJFMLJD; };
    ::RPG::Client::IRogueMiracle* MNJBPJFMLJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPEPLABIOEB_MNJBPJFMLJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueMiracle* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPEPLABIOEB_MNJBPJFMLJD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BPEPLABIOEB) == 0x20, "BPEPLABIOEB size mismatch");
static_assert(offsetof(BPEPLABIOEB, IOOJDBPIGPB) == 0x10, "BPEPLABIOEB.IOOJDBPIGPB offset mismatch");
static_assert(offsetof(BPEPLABIOEB, LNPLJMDCPEP) == 0x18, "BPEPLABIOEB.LNPLJMDCPEP offset mismatch");
UNITYSDK_DIAG_POP
