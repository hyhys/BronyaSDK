#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EPEDNGKJEDH_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE11B10)
#define EPEDNGKJEDH_MCAGHMBABGB_OFFSET UNITYSDK_OFFSET(0x1EE11B90)
#define EPEDNGKJEDH_MEGNNLKMBAJ_OFFSET UNITYSDK_OFFSET(0x1EE11E10)
#define EPEDNGKJEDH_KONFKKIOFLH_OFFSET UNITYSDK_OFFSET(0x1EE11E20)

namespace offsets {
struct EPEDNGKJEDH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11129u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LADKLBIOMNC = 0x10u;
    static constexpr ::std::size_t kField_IADACDFOAJC = 0x18u;
    static constexpr ::std::size_t kField_NAENFAMAPBD = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EE11B10u;
    static constexpr ::std::uintptr_t kRva_MCAGHMBABGB = 0x1EE11B90u;
    static constexpr ::std::uintptr_t kRva_MEGNNLKMBAJ = 0x1EE11E10u;
    static constexpr ::std::uintptr_t kRva_KONFKKIOFLH = 0x1EE11E20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EPEDNGKJEDH_TypeDefinitionIndex = 11129u;
#pragma pack(push, 1)
class EPEDNGKJEDH : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::String*>* LADKLBIOMNC; // 0x10
    ::System::IO::TextWriter* IADACDFOAJC; // 0x18
    ::RPG::GameCore::CSVRow* NAENFAMAPBD; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IO::TextWriter*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EE11B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IO::TextWriter* a1, ::Il2CppArray<::System::String*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPEDNGKJEDH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::TextWriter*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPEDNGKJEDH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MCAGHMBABGB = ::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_MCAGHMBABGB { static constexpr ::std::uintptr_t rva = 0x1EE11B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCAGHMBABGB"; using Fn = Fn_MCAGHMBABGB; };
    ::System::Void MCAGHMBABGB(::Il2CppArray<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPEDNGKJEDH_MCAGHMBABGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPEDNGKJEDH_MCAGHMBABGB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MEGNNLKMBAJ = ::RPG::GameCore::CSVRow* (*)(void*, const ::MethodInfo*);
    struct Hook_MEGNNLKMBAJ { static constexpr ::std::uintptr_t rva = 0x1EE11E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEGNNLKMBAJ"; using Fn = Fn_MEGNNLKMBAJ; };
    ::RPG::GameCore::CSVRow* MEGNNLKMBAJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPEDNGKJEDH_MEGNNLKMBAJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CSVRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPEDNGKJEDH_MEGNNLKMBAJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KONFKKIOFLH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KONFKKIOFLH { static constexpr ::std::uintptr_t rva = 0x1EE11E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KONFKKIOFLH"; using Fn = Fn_KONFKKIOFLH; };
    ::System::Void KONFKKIOFLH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPEDNGKJEDH_KONFKKIOFLH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPEDNGKJEDH_KONFKKIOFLH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EPEDNGKJEDH) == 0x28, "EPEDNGKJEDH size mismatch");
static_assert(offsetof(EPEDNGKJEDH, LADKLBIOMNC) == 0x10, "EPEDNGKJEDH.LADKLBIOMNC offset mismatch");
static_assert(offsetof(EPEDNGKJEDH, IADACDFOAJC) == 0x18, "EPEDNGKJEDH.IADACDFOAJC offset mismatch");
static_assert(offsetof(EPEDNGKJEDH, NAENFAMAPBD) == 0x20, "EPEDNGKJEDH.NAENFAMAPBD offset mismatch");
UNITYSDK_DIAG_POP
