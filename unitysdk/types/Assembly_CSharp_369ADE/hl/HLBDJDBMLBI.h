#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ji/JIPJIAJGJIJ.h"

#define HLBDJDBMLBI_CTOR_OFFSET UNITYSDK_OFFSET(0x178307F0)
#define HLBDJDBMLBI_IJOONKNIDKI_OFFSET UNITYSDK_OFFSET(0x17830800)
#define HLBDJDBMLBI_OBLLHNNHLAP_OFFSET UNITYSDK_OFFSET(0x178308A0)

namespace offsets {
struct HLBDJDBMLBI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70399u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FGABBEKDPAP = 0x10u;
    static constexpr ::std::size_t kField_LNPLJMDCPEP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178307F0u;
    static constexpr ::std::uintptr_t kRva_IJOONKNIDKI = 0x17830800u;
    static constexpr int kSlot_IJOONKNIDKI = 4;
    static constexpr ::std::uintptr_t kRva_OBLLHNNHLAP = 0x178308A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HLBDJDBMLBI_TypeDefinitionIndex = 70399u;
#pragma pack(push, 1)
class HLBDJDBMLBI : public ::Il2CppObject {
public:
    ::RPG::Client::RogueKeywordData* FGABBEKDPAP; // 0x10
    ::JIPJIAJGJIJ LNPLJMDCPEP; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JIPJIAJGJIJ, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178307F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JIPJIAJGJIJ a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLBDJDBMLBI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JIPJIAJGJIJ, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLBDJDBMLBI_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IJOONKNIDKI = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_IJOONKNIDKI { static constexpr ::std::uintptr_t rva = 0x17830800u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IJOONKNIDKI"; using Fn = Fn_IJOONKNIDKI; };
    ::Il2CppObject* IJOONKNIDKI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLBDJDBMLBI_IJOONKNIDKI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLBDJDBMLBI_IJOONKNIDKI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_IJOONKNIDKI() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OBLLHNNHLAP = ::RPG::Client::RogueKeywordData* (*)(void*, const ::MethodInfo*);
    struct Hook_OBLLHNNHLAP { static constexpr ::std::uintptr_t rva = 0x178308A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBLLHNNHLAP"; using Fn = Fn_OBLLHNNHLAP; };
    ::RPG::Client::RogueKeywordData* OBLLHNNHLAP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLBDJDBMLBI_OBLLHNNHLAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueKeywordData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLBDJDBMLBI_OBLLHNNHLAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HLBDJDBMLBI) == 0x20, "HLBDJDBMLBI size mismatch");
static_assert(offsetof(HLBDJDBMLBI, FGABBEKDPAP) == 0x10, "HLBDJDBMLBI.FGABBEKDPAP offset mismatch");
static_assert(offsetof(HLBDJDBMLBI, LNPLJMDCPEP) == 0x18, "HLBDJDBMLBI.LNPLJMDCPEP offset mismatch");
UNITYSDK_DIAG_POP
