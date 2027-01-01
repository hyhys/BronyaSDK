#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ik/IKNAEDLKKKE.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"

#define NOIOOBFKDEA_CTOR_OFFSET UNITYSDK_OFFSET(0x1E976710)
#define NOIOOBFKDEA_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0x1E98A9E0)

namespace offsets {
struct NOIOOBFKDEA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44701u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PIAAAIKAGFA = 0x20u;
    static constexpr ::std::size_t kField_AHINLNKPBNC = 0x28u;
    static constexpr ::std::size_t kField_EMEKEFJEHOB = 0x2Cu;
    static constexpr ::std::size_t kField_AGDOLIPGNND = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E976710u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0x1E98A9E0u;
    static constexpr int kSlot_NPAFMEBNFOB = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NOIOOBFKDEA_TypeDefinitionIndex = 44701u;
#pragma pack(push, 1)
class NOIOOBFKDEA : public ::IKNAEDLKKKE {
public:
    ::IFFJIHFGOBO* PIAAAIKAGFA; // 0x20
    ::System::UInt32 AHINLNKPBNC; // 0x28
    ::RPG::MVector2 EMEKEFJEHOB; // 0x2C
    ::System::UInt32 AGDOLIPGNND; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::IFFJIHFGOBO*, ::System::UInt32, ::System::UInt32, ::RPG::MVector2, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E976710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IFFJIHFGOBO* a1, ::System::UInt32 a2, ::System::UInt32 a3, ::RPG::MVector2 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOIOOBFKDEA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFFJIHFGOBO*, ::System::UInt32, ::System::UInt32, ::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOIOOBFKDEA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0x1E98A9E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOIOOBFKDEA_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOIOOBFKDEA_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NPAFMEBNFOB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NOIOOBFKDEA) == 0x38, "NOIOOBFKDEA size mismatch");
static_assert(offsetof(NOIOOBFKDEA, PIAAAIKAGFA) == 0x20, "NOIOOBFKDEA.PIAAAIKAGFA offset mismatch");
static_assert(offsetof(NOIOOBFKDEA, AHINLNKPBNC) == 0x28, "NOIOOBFKDEA.AHINLNKPBNC offset mismatch");
static_assert(offsetof(NOIOOBFKDEA, EMEKEFJEHOB) == 0x2C, "NOIOOBFKDEA.EMEKEFJEHOB offset mismatch");
static_assert(offsetof(NOIOOBFKDEA, AGDOLIPGNND) == 0x34, "NOIOOBFKDEA.AGDOLIPGNND offset mismatch");
UNITYSDK_DIAG_POP
