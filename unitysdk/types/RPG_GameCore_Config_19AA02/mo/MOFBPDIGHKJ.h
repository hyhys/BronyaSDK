#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/dy/DynamicValueContextScope.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/se/SetDynamicValueBase.h"

#define MOFBPDIGHKJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1F284EE0)
#define MOFBPDIGHKJ_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F284E80)
#define MOFBPDIGHKJ_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F284F20)
#define MOFBPDIGHKJ_GETDYNAMICKEY_OFFSET UNITYSDK_OFFSET(0x1F285170)

namespace offsets {
struct MOFBPDIGHKJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24932u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KCDLOAHLFAO = 0x18u;
    static constexpr ::std::size_t kField_BFICDICDOFO = 0x20u;
    static constexpr ::std::size_t kField_ODDCGJLJMNM = 0x28u;
    static constexpr ::std::size_t kField_DMOBBGFFGEB = 0x30u;
    static constexpr ::std::size_t kField_JDLEDIOAPHJ = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F284EE0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F284E80u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F284F20u;
    static constexpr ::std::uintptr_t kRva_GetDynamicKey = 0x1F285170u;
    static constexpr int kSlot_GetDynamicKey = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MOFBPDIGHKJ_TypeDefinitionIndex = 24932u;
#pragma pack(push, 1)
class MOFBPDIGHKJ : public ::RPG::GameCore::SetDynamicValueBase {
public:
    ::RPG::GameCore::TargetEvaluator* KCDLOAHLFAO; // 0x18
    ::RPG::GameCore::TargetEvaluator* BFICDICDOFO; // 0x20
    ::Il2CppArray<::RPG::GameCore::SetDynamicValueByCopyingBatchItem*>* ODDCGJLJMNM; // 0x28
    ::RPG::GameCore::DynamicString* DMOBBGFFGEB; // 0x30
    ::RPG::GameCore::DynamicValueContextScope JDLEDIOAPHJ; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F284EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOFBPDIGHKJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOFBPDIGHKJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::MOFBPDIGHKJ**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F284E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::MOFBPDIGHKJ** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOFBPDIGHKJ_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::MOFBPDIGHKJ**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOFBPDIGHKJ_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::MOFBPDIGHKJ*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F284F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::MOFBPDIGHKJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOFBPDIGHKJ_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::MOFBPDIGHKJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOFBPDIGHKJ_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetDynamicKey = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDynamicKey { static constexpr ::std::uintptr_t rva = 0x1F285170u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetDynamicKey"; using Fn = Fn_GetDynamicKey; };
    ::Il2CppObject* GetDynamicKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOFBPDIGHKJ_GETDYNAMICKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOFBPDIGHKJ_GETDYNAMICKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetDynamicKey() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MOFBPDIGHKJ) == 0x40, "MOFBPDIGHKJ size mismatch");
static_assert(offsetof(MOFBPDIGHKJ, KCDLOAHLFAO) == 0x18, "MOFBPDIGHKJ.KCDLOAHLFAO offset mismatch");
static_assert(offsetof(MOFBPDIGHKJ, BFICDICDOFO) == 0x20, "MOFBPDIGHKJ.BFICDICDOFO offset mismatch");
static_assert(offsetof(MOFBPDIGHKJ, ODDCGJLJMNM) == 0x28, "MOFBPDIGHKJ.ODDCGJLJMNM offset mismatch");
static_assert(offsetof(MOFBPDIGHKJ, DMOBBGFFGEB) == 0x30, "MOFBPDIGHKJ.DMOBBGFFGEB offset mismatch");
static_assert(offsetof(MOFBPDIGHKJ, JDLEDIOAPHJ) == 0x38, "MOFBPDIGHKJ.JDLEDIOAPHJ offset mismatch");
UNITYSDK_DIAG_POP
