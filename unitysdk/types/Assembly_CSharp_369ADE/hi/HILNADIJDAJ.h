#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HILNADIJDAJ_CTOR_OFFSET UNITYSDK_OFFSET(0x177C2220)
#define HILNADIJDAJ_PPMDJKHIFLM_OFFSET UNITYSDK_OFFSET(0x177C2230)
#define HILNADIJDAJ_HNNALBFKLJJ_OFFSET UNITYSDK_OFFSET(0x177C25F0)
#define HILNADIJDAJ_OFLANGABKBD_OFFSET UNITYSDK_OFFSET(0x177C2430)

namespace offsets {
struct HILNADIJDAJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65905u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177C2220u;
    static constexpr ::std::uintptr_t kRva_PPMDJKHIFLM = 0x177C2230u;
    static constexpr ::std::uintptr_t kRva_HNNALBFKLJJ = 0x177C25F0u;
    static constexpr ::std::uintptr_t kRva_OFLANGABKBD = 0x177C2430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HILNADIJDAJ_TypeDefinitionIndex = 65905u;
#pragma pack(push, 1)
class HILNADIJDAJ : public ::Il2CppObject {
public:
    using u_u_c = ::HILNADIJDAJ__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177C2220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HILNADIJDAJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HILNADIJDAJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PPMDJKHIFLM = ::System::Void (*)(void*, ::RPG::Client::PamChatData*, const ::MethodInfo*);
    struct Hook_PPMDJKHIFLM { static constexpr ::std::uintptr_t rva = 0x177C2230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPMDJKHIFLM"; using Fn = Fn_PPMDJKHIFLM; };
    ::System::Void PPMDJKHIFLM(::RPG::Client::PamChatData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HILNADIJDAJ_PPMDJKHIFLM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PamChatData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HILNADIJDAJ_PPMDJKHIFLM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HNNALBFKLJJ = ::System::Boolean (*)(void*, ::RPG::Client::PamChatData*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_HNNALBFKLJJ { static constexpr ::std::uintptr_t rva = 0x177C25F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNNALBFKLJJ"; using Fn = Fn_HNNALBFKLJJ; };
    ::System::Boolean HNNALBFKLJJ(::RPG::Client::PamChatData* a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HILNADIJDAJ_HNNALBFKLJJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::PamChatData*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HILNADIJDAJ_HNNALBFKLJJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OFLANGABKBD = ::KJIOGEFIOCD* (*)(void*, ::RPG::Client::PamChatData*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OFLANGABKBD { static constexpr ::std::uintptr_t rva = 0x177C2430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFLANGABKBD"; using Fn = Fn_OFLANGABKBD; };
    ::KJIOGEFIOCD* OFLANGABKBD(::RPG::Client::PamChatData* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HILNADIJDAJ_OFLANGABKBD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KJIOGEFIOCD* (*)(void*, ::RPG::Client::PamChatData*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HILNADIJDAJ_OFLANGABKBD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HILNADIJDAJ) == 0x10, "HILNADIJDAJ size mismatch");
UNITYSDK_DIAG_POP
