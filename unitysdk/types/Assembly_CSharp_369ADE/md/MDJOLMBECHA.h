#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ad/ADBMFDNMBIJ.h"

#define MDJOLMBECHA_CTOR_OFFSET UNITYSDK_OFFSET(0xC8DF430)
#define MDJOLMBECHA_CLEAR_OFFSET UNITYSDK_OFFSET(0xC8DF3C0)

namespace offsets {
struct MDJOLMBECHA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60122u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LKFNPPCHCII = 0x10u;
    static constexpr ::std::size_t kField_CFKOIAGCFDA = 0x28u;
    static constexpr ::std::size_t kField_DMFMNGOGDOH = 0x40u;
    static constexpr ::std::size_t kField_KIPAGNCANAJ = 0x48u;
    static constexpr ::std::size_t kField_KKPCDKKLMIO = 0x60u;
    static constexpr ::std::size_t kField_BKIFMPHBIAK = 0x68u;
    static constexpr ::std::size_t kField_FMIINGDFPKN = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8DF430u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xC8DF3C0u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MDJOLMBECHA_TypeDefinitionIndex = 60122u;
#pragma pack(push, 1)
class MDJOLMBECHA : public ::Il2CppObject {
public:
    ::ADBMFDNMBIJ LKFNPPCHCII; // 0x10
    ::ADBMFDNMBIJ CFKOIAGCFDA; // 0x28
    ::Il2CppArray<::RPG::GameCore::ModifierBehaviorFlag>* DMFMNGOGDOH; // 0x40
    ::ADBMFDNMBIJ KIPAGNCANAJ; // 0x48
    ::System::String* KKPCDKKLMIO; // 0x60
    ::RPG::GameCore::TaskContext* BKIFMPHBIAK; // 0x68
    ::ADBMFDNMBIJ FMIINGDFPKN; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8DF430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDJOLMBECHA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDJOLMBECHA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xC8DF3C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDJOLMBECHA_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDJOLMBECHA_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MDJOLMBECHA) == 0x88, "MDJOLMBECHA size mismatch");
static_assert(offsetof(MDJOLMBECHA, LKFNPPCHCII) == 0x10, "MDJOLMBECHA.LKFNPPCHCII offset mismatch");
static_assert(offsetof(MDJOLMBECHA, CFKOIAGCFDA) == 0x28, "MDJOLMBECHA.CFKOIAGCFDA offset mismatch");
static_assert(offsetof(MDJOLMBECHA, DMFMNGOGDOH) == 0x40, "MDJOLMBECHA.DMFMNGOGDOH offset mismatch");
static_assert(offsetof(MDJOLMBECHA, KIPAGNCANAJ) == 0x48, "MDJOLMBECHA.KIPAGNCANAJ offset mismatch");
static_assert(offsetof(MDJOLMBECHA, KKPCDKKLMIO) == 0x60, "MDJOLMBECHA.KKPCDKKLMIO offset mismatch");
static_assert(offsetof(MDJOLMBECHA, BKIFMPHBIAK) == 0x68, "MDJOLMBECHA.BKIFMPHBIAK offset mismatch");
static_assert(offsetof(MDJOLMBECHA, FMIINGDFPKN) == 0x70, "MDJOLMBECHA.FMIINGDFPKN offset mismatch");
UNITYSDK_DIAG_POP
