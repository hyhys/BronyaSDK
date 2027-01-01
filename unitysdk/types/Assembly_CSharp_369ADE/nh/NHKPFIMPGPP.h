#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NHKPFIMPGPP_CTOR_OFFSET UNITYSDK_OFFSET(0xCC5B660)
#define NHKPFIMPGPP_DPCKLFEKBNC_OFFSET UNITYSDK_OFFSET(0xCC5B510)
#define NHKPFIMPGPP_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCC5B550)
#define NHKPFIMPGPP_JLODINLPCCO_OFFSET UNITYSDK_OFFSET(0xCC5BD60)

namespace offsets {
struct NHKPFIMPGPP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78966u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HPGOIKJCKLF = 0x10u;
    static constexpr ::std::size_t kField_ABIDONIKBFG = 0x18u;
    static constexpr ::std::size_t kField_PFADDKKAOHI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC5B660u;
    static constexpr ::std::uintptr_t kRva_DPCKLFEKBNC = 0xCC5B510u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCC5B550u;
    static constexpr ::std::uintptr_t kRva_JLODINLPCCO = 0xCC5BD60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NHKPFIMPGPP_TypeDefinitionIndex = 78966u;
#pragma pack(push, 1)
class NHKPFIMPGPP : public ::Il2CppObject {
public:
    using EPJLOENFPII = ::NHKPFIMPGPP__EPJLOENFPII;
    ::System::String* HPGOIKJCKLF; // 0x10
    ::Il2CppList<::NHKPFIMPGPP__EPJLOENFPII*>* ABIDONIKBFG; // 0x18
    ::System::Single PFADDKKAOHI; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::RPG::GameCore::GenderType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC5B660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::RPG::GameCore::GenderType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHKPFIMPGPP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::RPG::GameCore::GenderType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHKPFIMPGPP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DPCKLFEKBNC = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_DPCKLFEKBNC { static constexpr ::std::uintptr_t rva = 0xCC5B510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPCKLFEKBNC"; using Fn = Fn_DPCKLFEKBNC; };
    ::System::String* DPCKLFEKBNC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHKPFIMPGPP_DPCKLFEKBNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHKPFIMPGPP_DPCKLFEKBNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::NHKPFIMPGPP* (*)(::RPG::GameCore::IdleLiveSpineAnimTriggerRow*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCC5B550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::NHKPFIMPGPP* BPLPBPMEODA(::RPG::GameCore::IdleLiveSpineAnimTriggerRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHKPFIMPGPP_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NHKPFIMPGPP* (*)(::RPG::GameCore::IdleLiveSpineAnimTriggerRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHKPFIMPGPP_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JLODINLPCCO = ::EIIDDKDCOCL* (*)(void*, const ::MethodInfo*);
    struct Hook_JLODINLPCCO { static constexpr ::std::uintptr_t rva = 0xCC5BD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLODINLPCCO"; using Fn = Fn_JLODINLPCCO; };
    ::EIIDDKDCOCL* JLODINLPCCO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHKPFIMPGPP_JLODINLPCCO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EIIDDKDCOCL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHKPFIMPGPP_JLODINLPCCO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NHKPFIMPGPP) == 0x28, "NHKPFIMPGPP size mismatch");
static_assert(offsetof(NHKPFIMPGPP, HPGOIKJCKLF) == 0x10, "NHKPFIMPGPP.HPGOIKJCKLF offset mismatch");
static_assert(offsetof(NHKPFIMPGPP, ABIDONIKBFG) == 0x18, "NHKPFIMPGPP.ABIDONIKBFG offset mismatch");
static_assert(offsetof(NHKPFIMPGPP, PFADDKKAOHI) == 0x20, "NHKPFIMPGPP.PFADDKKAOHI offset mismatch");
UNITYSDK_DIAG_POP
