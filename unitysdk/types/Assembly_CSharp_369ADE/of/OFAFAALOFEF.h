#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/nd/NDMAAFGJMJH.h"

#define OFAFAALOFEF_CTOR_OFFSET UNITYSDK_OFFSET(0xCF13CF0)
#define OFAFAALOFEF_IJOONKNIDKI_OFFSET UNITYSDK_OFFSET(0xCF13D00)
#define OFAFAALOFEF_OKBIPDHEKHF_OFFSET UNITYSDK_OFFSET(0xCF13E10)

namespace offsets {
struct OFAFAALOFEF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70397u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FPDGGPGNLCI = 0x10u;
    static constexpr ::std::size_t kField_LNPLJMDCPEP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF13CF0u;
    static constexpr ::std::uintptr_t kRva_IJOONKNIDKI = 0xCF13D00u;
    static constexpr int kSlot_IJOONKNIDKI = 4;
    static constexpr ::std::uintptr_t kRva_OKBIPDHEKHF = 0xCF13E10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OFAFAALOFEF_TypeDefinitionIndex = 70397u;
#pragma pack(push, 1)
class OFAFAALOFEF : public ::Il2CppObject {
public:
    ::RPG::Client::RogueFormulaData* FPDGGPGNLCI; // 0x10
    ::NDMAAFGJMJH LNPLJMDCPEP; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NDMAAFGJMJH, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF13CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NDMAAFGJMJH a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFAFAALOFEF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NDMAAFGJMJH, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFAFAALOFEF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IJOONKNIDKI = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_IJOONKNIDKI { static constexpr ::std::uintptr_t rva = 0xCF13D00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IJOONKNIDKI"; using Fn = Fn_IJOONKNIDKI; };
    ::Il2CppObject* IJOONKNIDKI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFAFAALOFEF_IJOONKNIDKI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFAFAALOFEF_IJOONKNIDKI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_IJOONKNIDKI() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OKBIPDHEKHF = ::RPG::Client::RogueFormulaData* (*)(void*, const ::MethodInfo*);
    struct Hook_OKBIPDHEKHF { static constexpr ::std::uintptr_t rva = 0xCF13E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKBIPDHEKHF"; using Fn = Fn_OKBIPDHEKHF; };
    ::RPG::Client::RogueFormulaData* OKBIPDHEKHF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFAFAALOFEF_OKBIPDHEKHF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueFormulaData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFAFAALOFEF_OKBIPDHEKHF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OFAFAALOFEF) == 0x20, "OFAFAALOFEF size mismatch");
static_assert(offsetof(OFAFAALOFEF, FPDGGPGNLCI) == 0x10, "OFAFAALOFEF.FPDGGPGNLCI offset mismatch");
static_assert(offsetof(OFAFAALOFEF, LNPLJMDCPEP) == 0x18, "OFAFAALOFEF.LNPLJMDCPEP offset mismatch");
UNITYSDK_DIAG_POP
