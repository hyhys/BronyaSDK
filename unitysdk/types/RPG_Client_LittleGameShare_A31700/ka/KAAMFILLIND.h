#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/eh/EHMBINMCDGN.h"

#define KAAMFILLIND_CTOR_OFFSET UNITYSDK_OFFSET(0x1E6CED40)
#define KAAMFILLIND_IBFCFOLIHFN_OFFSET UNITYSDK_OFFSET(0x1E6CEDD0)

namespace offsets {
struct KAAMFILLIND_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37987u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NNHNFKAGIMK = 0x48u;
    static constexpr ::std::size_t kField_JFICKDBIECD = 0x50u;
    static constexpr ::std::size_t kField_BFEPBJHPLKL = 0x54u;
    static constexpr ::std::size_t kField_IDFGNIJBMPB = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E6CED40u;
    static constexpr ::std::uintptr_t kRva_IBFCFOLIHFN = 0x1E6CEDD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KAAMFILLIND_TypeDefinitionIndex = 37987u;
#pragma pack(push, 1)
class KAAMFILLIND : public ::EHMBINMCDGN {
public:
    ::Il2CppList<::System::Int32>* NNHNFKAGIMK; // 0x48
    ::System::Int32 JFICKDBIECD; // 0x50
    ::System::Single BFEPBJHPLKL; // 0x54
    ::System::Boolean IDFGNIJBMPB; // 0x58
    ::std::uint8_t _tail_pad_0x59[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PLAJONHLDJN*, ::IJFIHJJPHNA*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E6CED40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PLAJONHLDJN* a1, ::IJFIHJJPHNA* a2, ::Il2CppArray<::RPG::GameCore::FixPoint>* a3, ::Il2CppArray<::RPG::GameCore::FixPoint>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAAMFILLIND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PLAJONHLDJN*, ::IJFIHJJPHNA*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAAMFILLIND_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_IBFCFOLIHFN = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*);
    struct Hook_IBFCFOLIHFN { static constexpr ::std::uintptr_t rva = 0x1E6CEDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBFCFOLIHFN"; using Fn = Fn_IBFCFOLIHFN; };
    ::System::Void IBFCFOLIHFN(::Il2CppArray<::RPG::GameCore::FixPoint>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAAMFILLIND_IBFCFOLIHFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAAMFILLIND_IBFCFOLIHFN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KAAMFILLIND) == 0x60, "KAAMFILLIND size mismatch");
static_assert(offsetof(KAAMFILLIND, NNHNFKAGIMK) == 0x48, "KAAMFILLIND.NNHNFKAGIMK offset mismatch");
static_assert(offsetof(KAAMFILLIND, JFICKDBIECD) == 0x50, "KAAMFILLIND.JFICKDBIECD offset mismatch");
static_assert(offsetof(KAAMFILLIND, BFEPBJHPLKL) == 0x54, "KAAMFILLIND.BFEPBJHPLKL offset mismatch");
static_assert(offsetof(KAAMFILLIND, IDFGNIJBMPB) == 0x58, "KAAMFILLIND.IDFGNIJBMPB offset mismatch");
UNITYSDK_DIAG_POP
