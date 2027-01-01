#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/dm/DMHCHEKJOCK.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hk/HKFPKFFNFLK.h"

#define AAGLMGHJDII_CTOR_OFFSET UNITYSDK_OFFSET(0xBA716E0)
#define AAGLMGHJDII_KHJNHDOJDDP_OFFSET UNITYSDK_OFFSET(0xBA71810)
#define AAGLMGHJDII_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xBA71900)

namespace offsets {
struct AAGLMGHJDII_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82766u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BJGGFKFAJMA = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA716E0u;
    static constexpr ::std::uintptr_t kRva_KHJNHDOJDDP = 0xBA71810u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xBA71900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AAGLMGHJDII_TypeDefinitionIndex = 82766u;
#pragma pack(push, 1)
class AAGLMGHJDII : public ::Il2CppObject {
public:
    ::DMHCHEKJOCK BJGGFKFAJMA; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::LLAJMFHDHNK*, ::ENGCILFEIDN*, ::EOKBDDNBFDN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA716E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::LLAJMFHDHNK* a2, ::ENGCILFEIDN* a3, ::EOKBDDNBFDN* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAGLMGHJDII_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::LLAJMFHDHNK*, ::ENGCILFEIDN*, ::EOKBDDNBFDN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAGLMGHJDII_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_KHJNHDOJDDP = ::Il2CppObject* (*)(void*, ::RPG::GameCore::BangbooVsChenlingTargetSelectorConfig*, ::HKFPKFFNFLK, const ::MethodInfo*);
    struct Hook_KHJNHDOJDDP { static constexpr ::std::uintptr_t rva = 0xBA71810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHJNHDOJDDP"; using Fn = Fn_KHJNHDOJDDP; };
    ::Il2CppObject* KHJNHDOJDDP(::RPG::GameCore::BangbooVsChenlingTargetSelectorConfig* a1, ::HKFPKFFNFLK a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAGLMGHJDII_KHJNHDOJDDP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::GameCore::BangbooVsChenlingTargetSelectorConfig*, ::HKFPKFFNFLK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAGLMGHJDII_KHJNHDOJDDP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xBA71900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAGLMGHJDII_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAGLMGHJDII_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AAGLMGHJDII) == 0x30, "AAGLMGHJDII size mismatch");
static_assert(offsetof(AAGLMGHJDII, BJGGFKFAJMA) == 0x10, "AAGLMGHJDII.BJGGFKFAJMA offset mismatch");
UNITYSDK_DIAG_POP
