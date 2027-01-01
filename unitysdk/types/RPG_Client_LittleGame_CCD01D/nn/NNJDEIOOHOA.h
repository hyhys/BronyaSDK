#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NNJDEIOOHOA_CTOR_OFFSET UNITYSDK_OFFSET(0x1E988F30)

namespace offsets {
struct NNJDEIOOHOA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44522u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BGBHAEAPIBP = 0x10u;
    static constexpr ::std::size_t kField_OLJCAJMFJPO = 0x18u;
    static constexpr ::std::size_t kField_NKCLBBFDEEI = 0x20u;
    static constexpr ::std::size_t kField_FPNOGCIHKLG = 0x28u;
    static constexpr ::std::size_t kField_KFKGOMIMNLD = 0x30u;
    static constexpr ::std::size_t kField_MHJLHGDCANC = 0x38u;
    static constexpr ::std::size_t kField_IBMIMOHECGC = 0x3Cu;
    static constexpr ::std::size_t kField_HDBNIPDGIHC = 0x40u;
    static constexpr ::std::size_t kField_FNHKOMIHOLF = 0x44u;
    static constexpr ::std::size_t kField_GCCDIAODEJP = 0x48u;
    static constexpr ::std::size_t kField_DICIDOOEMOK = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E988F30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NNJDEIOOHOA_TypeDefinitionIndex = 44522u;
#pragma pack(push, 1)
class NNJDEIOOHOA : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::String*, ::RPG::Client::LittleGame::RoadRash::RoadRashAbilityCoolDown*>* BGBHAEAPIBP; // 0x10
    ::Il2CppDictionary<::System::String*, ::System::Int32>* OLJCAJMFJPO; // 0x18
    ::Il2CppDictionary<::System::String*, ::System::Int32>* NKCLBBFDEEI; // 0x20
    ::Il2CppObject* FPNOGCIHKLG; // 0x28
    ::ENEIHJJPNPI* KFKGOMIMNLD; // 0x30
    ::System::Single MHJLHGDCANC; // 0x38
    ::System::Single IBMIMOHECGC; // 0x3C
    ::System::Single HDBNIPDGIHC; // 0x40
    ::System::Single FNHKOMIHOLF; // 0x44
    ::System::Single GCCDIAODEJP; // 0x48
    ::System::Single DICIDOOEMOK; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E988F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNJDEIOOHOA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNJDEIOOHOA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NNJDEIOOHOA) == 0x50, "NNJDEIOOHOA size mismatch");
static_assert(offsetof(NNJDEIOOHOA, BGBHAEAPIBP) == 0x10, "NNJDEIOOHOA.BGBHAEAPIBP offset mismatch");
static_assert(offsetof(NNJDEIOOHOA, OLJCAJMFJPO) == 0x18, "NNJDEIOOHOA.OLJCAJMFJPO offset mismatch");
static_assert(offsetof(NNJDEIOOHOA, NKCLBBFDEEI) == 0x20, "NNJDEIOOHOA.NKCLBBFDEEI offset mismatch");
static_assert(offsetof(NNJDEIOOHOA, FPNOGCIHKLG) == 0x28, "NNJDEIOOHOA.FPNOGCIHKLG offset mismatch");
static_assert(offsetof(NNJDEIOOHOA, KFKGOMIMNLD) == 0x30, "NNJDEIOOHOA.KFKGOMIMNLD offset mismatch");
static_assert(offsetof(NNJDEIOOHOA, MHJLHGDCANC) == 0x38, "NNJDEIOOHOA.MHJLHGDCANC offset mismatch");
static_assert(offsetof(NNJDEIOOHOA, IBMIMOHECGC) == 0x3C, "NNJDEIOOHOA.IBMIMOHECGC offset mismatch");
static_assert(offsetof(NNJDEIOOHOA, HDBNIPDGIHC) == 0x40, "NNJDEIOOHOA.HDBNIPDGIHC offset mismatch");
static_assert(offsetof(NNJDEIOOHOA, FNHKOMIHOLF) == 0x44, "NNJDEIOOHOA.FNHKOMIHOLF offset mismatch");
static_assert(offsetof(NNJDEIOOHOA, GCCDIAODEJP) == 0x48, "NNJDEIOOHOA.GCCDIAODEJP offset mismatch");
static_assert(offsetof(NNJDEIOOHOA, DICIDOOEMOK) == 0x4C, "NNJDEIOOHOA.DICIDOOEMOK offset mismatch");
UNITYSDK_DIAG_POP
