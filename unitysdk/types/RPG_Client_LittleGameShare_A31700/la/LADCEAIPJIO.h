#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/eg/EGDGOMKKEJI.h"

#define LADCEAIPJIO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E6E45C0)
#define LADCEAIPJIO_ACKKLEOAMCH_OFFSET UNITYSDK_OFFSET(0x1E6E4640)
#define LADCEAIPJIO_PCGCDDDBMFE_OFFSET UNITYSDK_OFFSET(0x1E6E4A40)

namespace offsets {
struct LADCEAIPJIO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37815u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FPAJMIJIPEH = 0x38u;
    static constexpr ::std::size_t kField_MLDDDJAEJKH = 0x40u;
    static constexpr ::std::size_t kField_MIIHADANIEI = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E6E45C0u;
    static constexpr ::std::uintptr_t kRva_ACKKLEOAMCH = 0x1E6E4640u;
    static constexpr int kSlot_ACKKLEOAMCH = 6;
    static constexpr ::std::uintptr_t kRva_PCGCDDDBMFE = 0x1E6E4A40u;
    static constexpr int kSlot_PCGCDDDBMFE = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LADCEAIPJIO_TypeDefinitionIndex = 37815u;
#pragma pack(push, 1)
class LADCEAIPJIO : public ::EGDGOMKKEJI {
public:
    ::Il2CppList<::GLPPDCIBMIH*>* FPAJMIJIPEH; // 0x38
    ::GGDIMKDOIGA* MLDDDJAEJKH; // 0x40
    ::Il2CppList<::GLPPDCIBMIH*>* MIIHADANIEI; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GGDIMKDOIGA*, ::IJFIHJJPHNA*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E6E45C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GGDIMKDOIGA* a1, ::IJFIHJJPHNA* a2, ::Il2CppArray<::RPG::GameCore::FixPoint>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LADCEAIPJIO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GGDIMKDOIGA*, ::IJFIHJJPHNA*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LADCEAIPJIO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ACKKLEOAMCH = ::IJFIHJJPHNA* (*)(void*, ::RPG::GameCore::DiceCombatTarget, const ::MethodInfo*);
    struct Hook_ACKKLEOAMCH { static constexpr ::std::uintptr_t rva = 0x1E6E4640u; static constexpr int slot = 6; static constexpr ::std::string_view name = "ACKKLEOAMCH"; using Fn = Fn_ACKKLEOAMCH; };
    ::IJFIHJJPHNA* ACKKLEOAMCH(::RPG::GameCore::DiceCombatTarget a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LADCEAIPJIO_ACKKLEOAMCH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IJFIHJJPHNA* (*)(void*, ::RPG::GameCore::DiceCombatTarget, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LADCEAIPJIO_ACKKLEOAMCH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::IJFIHJJPHNA* CallVirtual_ACKKLEOAMCH(::RPG::GameCore::DiceCombatTarget a1) {
        return ::unitysdk::invoke_virtual<::IJFIHJJPHNA*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_PCGCDDDBMFE = ::Il2CppList<::IJFIHJJPHNA*>* (*)(void*, ::RPG::GameCore::DiceCombatTarget, const ::MethodInfo*);
    struct Hook_PCGCDDDBMFE { static constexpr ::std::uintptr_t rva = 0x1E6E4A40u; static constexpr int slot = 7; static constexpr ::std::string_view name = "PCGCDDDBMFE"; using Fn = Fn_PCGCDDDBMFE; };
    ::Il2CppList<::IJFIHJJPHNA*>* PCGCDDDBMFE(::RPG::GameCore::DiceCombatTarget a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LADCEAIPJIO_PCGCDDDBMFE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::IJFIHJJPHNA*>* (*)(void*, ::RPG::GameCore::DiceCombatTarget, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LADCEAIPJIO_PCGCDDDBMFE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppList<::IJFIHJJPHNA*>* CallVirtual_PCGCDDDBMFE(::RPG::GameCore::DiceCombatTarget a1) {
        return ::unitysdk::invoke_virtual<::Il2CppList<::IJFIHJJPHNA*>*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LADCEAIPJIO) == 0x50, "LADCEAIPJIO size mismatch");
static_assert(offsetof(LADCEAIPJIO, FPAJMIJIPEH) == 0x38, "LADCEAIPJIO.FPAJMIJIPEH offset mismatch");
static_assert(offsetof(LADCEAIPJIO, MLDDDJAEJKH) == 0x40, "LADCEAIPJIO.MLDDDJAEJKH offset mismatch");
static_assert(offsetof(LADCEAIPJIO, MIIHADANIEI) == 0x48, "LADCEAIPJIO.MIIHADANIEI offset mismatch");
UNITYSDK_DIAG_POP
