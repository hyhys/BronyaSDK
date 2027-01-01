#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IFELGKPONAK_CTOR_OFFSET UNITYSDK_OFFSET(0x17A0C840)
#define IFELGKPONAK_FMPAOKGPMNG_OFFSET UNITYSDK_OFFSET(0x17A0CB10)

namespace offsets {
struct IFELGKPONAK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73392u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EBILLBOENIN = 0x10u;
    static constexpr ::std::size_t kField_BEOFJIBAJKA = 0x18u;
    static constexpr ::std::size_t kField_MBKGKIIBIML = 0x20u;
    static constexpr ::std::size_t kField_JPBKHEDJFBD = 0x28u;
    static constexpr ::std::size_t kField_JHLFLOGEECG = 0x30u;
    static constexpr ::std::size_t kField_NBAFHMOKMHJ = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17A0C840u;
    static constexpr ::std::uintptr_t kRva_FMPAOKGPMNG = 0x17A0CB10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFELGKPONAK_TypeDefinitionIndex = 73392u;
#pragma pack(push, 1)
class IFELGKPONAK : public ::Il2CppObject {
public:
    ::ABGNMNDCEND* EBILLBOENIN; // 0x10
    ::Il2CppDictionary<::RPG::Client::LiteInstancedItem::ItemPrototype*, ::RPG::Client::LiteInstancedItem::ItemPrototype*>* BEOFJIBAJKA; // 0x18
    ::Il2CppList<::JPHKBAHBDGB*>* MBKGKIIBIML; // 0x20
    ::Il2CppDictionary<::RPG::Client::LiteInstancedItem::ItemPrototype*, ::RPG::Client::LiteInstancedItem::ItemPrototype*>* JPBKHEDJFBD; // 0x28
    ::Il2CppDictionary<::Il2CppObject*, ::Il2CppList<::RPG::Client::TimeSpaceCrisscrossIRIMonoPlugin__TSCInstanceData*>*>* JHLFLOGEECG; // 0x30
    ::Il2CppList<::UnityEngine::Material*>* NBAFHMOKMHJ; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17A0C840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFELGKPONAK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFELGKPONAK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FMPAOKGPMNG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FMPAOKGPMNG { static constexpr ::std::uintptr_t rva = 0x17A0CB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMPAOKGPMNG"; using Fn = Fn_FMPAOKGPMNG; };
    ::System::Void FMPAOKGPMNG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFELGKPONAK_FMPAOKGPMNG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFELGKPONAK_FMPAOKGPMNG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFELGKPONAK) == 0x40, "IFELGKPONAK size mismatch");
static_assert(offsetof(IFELGKPONAK, EBILLBOENIN) == 0x10, "IFELGKPONAK.EBILLBOENIN offset mismatch");
static_assert(offsetof(IFELGKPONAK, BEOFJIBAJKA) == 0x18, "IFELGKPONAK.BEOFJIBAJKA offset mismatch");
static_assert(offsetof(IFELGKPONAK, MBKGKIIBIML) == 0x20, "IFELGKPONAK.MBKGKIIBIML offset mismatch");
static_assert(offsetof(IFELGKPONAK, JPBKHEDJFBD) == 0x28, "IFELGKPONAK.JPBKHEDJFBD offset mismatch");
static_assert(offsetof(IFELGKPONAK, JHLFLOGEECG) == 0x30, "IFELGKPONAK.JHLFLOGEECG offset mismatch");
static_assert(offsetof(IFELGKPONAK, NBAFHMOKMHJ) == 0x38, "IFELGKPONAK.NBAFHMOKMHJ offset mismatch");
UNITYSDK_DIAG_POP
