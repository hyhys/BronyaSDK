#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fb/FBEOIDJHJMG.h"

#define HIJEJPGGPJO_CTOR_OFFSET UNITYSDK_OFFSET(0x177B2910)
#define HIJEJPGGPJO_BEACDEEOHOO_OFFSET UNITYSDK_OFFSET(0x177B2A00)
#define HIJEJPGGPJO_NFKMMJMFANC_OFFSET UNITYSDK_OFFSET(0x177B2A80)

namespace offsets {
struct HIJEJPGGPJO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81650u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177B2910u;
    static constexpr ::std::uintptr_t kRva_BEACDEEOHOO = 0x177B2A00u;
    static constexpr int kSlot_BEACDEEOHOO = 10;
    static constexpr ::std::uintptr_t kRva_NFKMMJMFANC = 0x177B2A80u;
    static constexpr int kSlot_NFKMMJMFANC = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HIJEJPGGPJO_TypeDefinitionIndex = 81650u;
#pragma pack(push, 1)
class HIJEJPGGPJO : public ::FBEOIDJHJMG {
public:
    ::HLJNBBHKKMI* PDENFEFCAGN; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HLJNBBHKKMI*, ::LPHINGPIEAJ*, ::LPHINGPIEAJ*, ::System::Int32, ::BBPBANMMLMF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177B2910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HLJNBBHKKMI* a1, ::LPHINGPIEAJ* a2, ::LPHINGPIEAJ* a3, ::System::Int32 a4, ::BBPBANMMLMF* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIJEJPGGPJO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HLJNBBHKKMI*, ::LPHINGPIEAJ*, ::LPHINGPIEAJ*, ::System::Int32, ::BBPBANMMLMF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIJEJPGGPJO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_BEACDEEOHOO = ::NEFGBOPDKEH* (*)(void*, ::EAGPPDDBBIM*, const ::MethodInfo*);
    struct Hook_BEACDEEOHOO { static constexpr ::std::uintptr_t rva = 0x177B2A00u; static constexpr int slot = 10; static constexpr ::std::string_view name = "BEACDEEOHOO"; using Fn = Fn_BEACDEEOHOO; };
    ::NEFGBOPDKEH* BEACDEEOHOO(::EAGPPDDBBIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIJEJPGGPJO_BEACDEEOHOO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NEFGBOPDKEH* (*)(void*, ::EAGPPDDBBIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIJEJPGGPJO_BEACDEEOHOO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::NEFGBOPDKEH* CallVirtual_BEACDEEOHOO(::EAGPPDDBBIM* a1) {
        return ::unitysdk::invoke_virtual<::NEFGBOPDKEH*>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_NFKMMJMFANC = ::FKFGNAHIOPO* (*)(void*, const ::MethodInfo*);
    struct Hook_NFKMMJMFANC { static constexpr ::std::uintptr_t rva = 0x177B2A80u; static constexpr int slot = 12; static constexpr ::std::string_view name = "NFKMMJMFANC"; using Fn = Fn_NFKMMJMFANC; };
    ::FKFGNAHIOPO* NFKMMJMFANC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIJEJPGGPJO_NFKMMJMFANC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FKFGNAHIOPO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIJEJPGGPJO_NFKMMJMFANC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::FKFGNAHIOPO* CallVirtual_NFKMMJMFANC() {
        return ::unitysdk::invoke_virtual<::FKFGNAHIOPO*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HIJEJPGGPJO) == 0x58, "HIJEJPGGPJO size mismatch");
static_assert(offsetof(HIJEJPGGPJO, PDENFEFCAGN) == 0x50, "HIJEJPGGPJO.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
