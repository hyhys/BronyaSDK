#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/dy/DynamicValueContextScope.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/se/SetDynamicValueBase.h"

#define IJJGPIPMNAE_CTOR_OFFSET UNITYSDK_OFFSET(0x1EF857B0)
#define IJJGPIPMNAE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EF85780)
#define IJJGPIPMNAE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EF857C0)
#define IJJGPIPMNAE_GETDYNAMICKEY_OFFSET UNITYSDK_OFFSET(0x1EF859D0)

namespace offsets {
struct IJJGPIPMNAE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24468u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DKJFDABPLCO = 0x18u;
    static constexpr ::std::size_t kField_OLPAJJAEEHH = 0x20u;
    static constexpr ::std::size_t kField_FHLJGDGMMHK = 0x28u;
    static constexpr ::std::size_t kField_AMEKHLANFKP = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EF857B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EF85780u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EF857C0u;
    static constexpr ::std::uintptr_t kRva_GetDynamicKey = 0x1EF859D0u;
    static constexpr int kSlot_GetDynamicKey = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IJJGPIPMNAE_TypeDefinitionIndex = 24468u;
#pragma pack(push, 1)
class IJJGPIPMNAE : public ::RPG::GameCore::SetDynamicValueBase {
public:
    ::RPG::GameCore::DynamicFloat* DKJFDABPLCO; // 0x18
    ::RPG::GameCore::TargetEvaluator* OLPAJJAEEHH; // 0x20
    ::System::String* FHLJGDGMMHK; // 0x28
    ::RPG::GameCore::DynamicValueContextScope AMEKHLANFKP; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EF857B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJJGPIPMNAE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJJGPIPMNAE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::IJJGPIPMNAE**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EF85780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::IJJGPIPMNAE** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJJGPIPMNAE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::IJJGPIPMNAE**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJJGPIPMNAE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::IJJGPIPMNAE*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EF857C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::IJJGPIPMNAE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJJGPIPMNAE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::IJJGPIPMNAE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJJGPIPMNAE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetDynamicKey = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDynamicKey { static constexpr ::std::uintptr_t rva = 0x1EF859D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetDynamicKey"; using Fn = Fn_GetDynamicKey; };
    ::Il2CppObject* GetDynamicKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJJGPIPMNAE_GETDYNAMICKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJJGPIPMNAE_GETDYNAMICKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetDynamicKey() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IJJGPIPMNAE) == 0x38, "IJJGPIPMNAE size mismatch");
static_assert(offsetof(IJJGPIPMNAE, DKJFDABPLCO) == 0x18, "IJJGPIPMNAE.DKJFDABPLCO offset mismatch");
static_assert(offsetof(IJJGPIPMNAE, OLPAJJAEEHH) == 0x20, "IJJGPIPMNAE.OLPAJJAEEHH offset mismatch");
static_assert(offsetof(IJJGPIPMNAE, FHLJGDGMMHK) == 0x28, "IJJGPIPMNAE.FHLJGDGMMHK offset mismatch");
static_assert(offsetof(IJJGPIPMNAE, AMEKHLANFKP) == 0x30, "IJJGPIPMNAE.AMEKHLANFKP offset mismatch");
UNITYSDK_DIAG_POP
