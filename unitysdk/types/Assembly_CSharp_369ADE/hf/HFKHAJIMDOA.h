#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HFKHAJIMDOA_CTOR_OFFSET UNITYSDK_OFFSET(0x17743960)
#define HFKHAJIMDOA_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x17743A20)

namespace offsets {
struct HFKHAJIMDOA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61015u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DMFEKIIDMFL = 0x28u;
    static constexpr ::std::size_t kField_MEEPDDMNLCH = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17743960u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x17743A20u;
    static constexpr int kSlot_OnTaskBegin = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HFKHAJIMDOA_TypeDefinitionIndex = 61015u;
#pragma pack(push, 1)
class HFKHAJIMDOA : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::DCIALJDPCMF* DMFEKIIDMFL; // 0x28
    ::Il2CppList<::OBGAECGPEFF__FIACOPJKGLF>* MEEPDDMNLCH; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowBattleWhiteboxText*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17743960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ShowBattleWhiteboxText* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFKHAJIMDOA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowBattleWhiteboxText*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFKHAJIMDOA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x17743A20u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFKHAJIMDOA_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFKHAJIMDOA_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HFKHAJIMDOA) == 0x38, "HFKHAJIMDOA size mismatch");
static_assert(offsetof(HFKHAJIMDOA, DMFEKIIDMFL) == 0x28, "HFKHAJIMDOA.DMFEKIIDMFL offset mismatch");
static_assert(offsetof(HFKHAJIMDOA, MEEPDDMNLCH) == 0x30, "HFKHAJIMDOA.MEEPDDMNLCH offset mismatch");
UNITYSDK_DIAG_POP
