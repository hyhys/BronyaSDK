#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/co/CONDBHNGCNA.h"

#define BEBMFHAGBLK_CTOR_OFFSET UNITYSDK_OFFSET(0xBEE0890)
#define BEBMFHAGBLK_IJOONKNIDKI_OFFSET UNITYSDK_OFFSET(0xBEE08A0)
#define BEBMFHAGBLK_FNLKLLKLMBO_OFFSET UNITYSDK_OFFSET(0xBEE0940)

namespace offsets {
struct BEBMFHAGBLK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70394u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KLFDBDLDGNE = 0x10u;
    static constexpr ::std::size_t kField_LNPLJMDCPEP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEE0890u;
    static constexpr ::std::uintptr_t kRva_IJOONKNIDKI = 0xBEE08A0u;
    static constexpr int kSlot_IJOONKNIDKI = 4;
    static constexpr ::std::uintptr_t kRva_FNLKLLKLMBO = 0xBEE0940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BEBMFHAGBLK_TypeDefinitionIndex = 70394u;
#pragma pack(push, 1)
class BEBMFHAGBLK : public ::Il2CppObject {
public:
    ::RPG::Client::RogueMagicScepterDataItem* KLFDBDLDGNE; // 0x10
    ::CONDBHNGCNA LNPLJMDCPEP; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CONDBHNGCNA, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEE0890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CONDBHNGCNA a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEBMFHAGBLK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CONDBHNGCNA, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEBMFHAGBLK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IJOONKNIDKI = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_IJOONKNIDKI { static constexpr ::std::uintptr_t rva = 0xBEE08A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IJOONKNIDKI"; using Fn = Fn_IJOONKNIDKI; };
    ::Il2CppObject* IJOONKNIDKI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEBMFHAGBLK_IJOONKNIDKI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEBMFHAGBLK_IJOONKNIDKI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_IJOONKNIDKI() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_FNLKLLKLMBO = ::RPG::Client::RogueMagicScepterDataItem* (*)(void*, const ::MethodInfo*);
    struct Hook_FNLKLLKLMBO { static constexpr ::std::uintptr_t rva = 0xBEE0940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNLKLLKLMBO"; using Fn = Fn_FNLKLLKLMBO; };
    ::RPG::Client::RogueMagicScepterDataItem* FNLKLLKLMBO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEBMFHAGBLK_FNLKLLKLMBO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueMagicScepterDataItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEBMFHAGBLK_FNLKLLKLMBO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BEBMFHAGBLK) == 0x20, "BEBMFHAGBLK size mismatch");
static_assert(offsetof(BEBMFHAGBLK, KLFDBDLDGNE) == 0x10, "BEBMFHAGBLK.KLFDBDLDGNE offset mismatch");
static_assert(offsetof(BEBMFHAGBLK, LNPLJMDCPEP) == 0x18, "BEBMFHAGBLK.LNPLJMDCPEP offset mismatch");
UNITYSDK_DIAG_POP
