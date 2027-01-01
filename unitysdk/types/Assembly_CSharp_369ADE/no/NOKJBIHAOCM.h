#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackDamageType.h"

#define NOKJBIHAOCM_CTOR_OFFSET UNITYSDK_OFFSET(0xCD9EE40)
#define NOKJBIHAOCM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCD9EE90)

namespace offsets {
struct NOKJBIHAOCM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56138u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FHEPHLNLKJL = 0x10u;
    static constexpr ::std::size_t kField_MFLCOOMNPLA = 0x18u;
    static constexpr ::std::size_t kField_ECBKGBGGLEO = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD9EE40u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCD9EE90u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NOKJBIHAOCM_TypeDefinitionIndex = 56138u;
#pragma pack(push, 1)
class NOKJBIHAOCM : public ::Il2CppObject {
public:
    ::RPG::GameCore::RtAttackData* FHEPHLNLKJL; // 0x10
    ::RPG::GameCore::AttackDamageType MFLCOOMNPLA; // 0x18
    ::RPG::GameCore::AttackDamageType ECBKGBGGLEO; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::RtAttackData*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD9EE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::RtAttackData* a1, ::RPG::GameCore::TaskContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOKJBIHAOCM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RtAttackData*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOKJBIHAOCM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCD9EE90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOKJBIHAOCM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOKJBIHAOCM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NOKJBIHAOCM) == 0x20, "NOKJBIHAOCM size mismatch");
static_assert(offsetof(NOKJBIHAOCM, FHEPHLNLKJL) == 0x10, "NOKJBIHAOCM.FHEPHLNLKJL offset mismatch");
static_assert(offsetof(NOKJBIHAOCM, MFLCOOMNPLA) == 0x18, "NOKJBIHAOCM.MFLCOOMNPLA offset mismatch");
static_assert(offsetof(NOKJBIHAOCM, ECBKGBGGLEO) == 0x1C, "NOKJBIHAOCM.ECBKGBGGLEO offset mismatch");
UNITYSDK_DIAG_POP
