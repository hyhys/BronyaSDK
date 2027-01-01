#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LNJFHOIKPFK_CTOR_OFFSET UNITYSDK_OFFSET(0xC7B1150)
#define LNJFHOIKPFK_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC7B11A0)

namespace offsets {
struct LNJFHOIKPFK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78245u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KLCDAHLCILC = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7B1150u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC7B11A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LNJFHOIKPFK_TypeDefinitionIndex = 78245u;
#pragma pack(push, 1)
class LNJFHOIKPFK : public ::Il2CppObject {
public:
    ::BOEEDNCHKMI* KLCDAHLCILC; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BOEEDNCHKMI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7B1150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BOEEDNCHKMI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNJFHOIKPFK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BOEEDNCHKMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNJFHOIKPFK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::RPG::Client::Compliance::Ftc::DirectPurchase::FtcDirectPurchase* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC7B11A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::RPG::Client::Compliance::Ftc::DirectPurchase::FtcDirectPurchase* BPLPBPMEODA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNJFHOIKPFK_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Compliance::Ftc::DirectPurchase::FtcDirectPurchase* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNJFHOIKPFK_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LNJFHOIKPFK) == 0x18, "LNJFHOIKPFK size mismatch");
static_assert(offsetof(LNJFHOIKPFK, KLCDAHLCILC) == 0x10, "LNJFHOIKPFK.KLCDAHLCILC offset mismatch");
UNITYSDK_DIAG_POP
