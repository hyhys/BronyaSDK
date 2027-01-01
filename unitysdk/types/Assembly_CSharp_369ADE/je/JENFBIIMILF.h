#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackType.h"

#define JENFBIIMILF_CTOR_OFFSET UNITYSDK_OFFSET(0xC06EA90)
#define JENFBIIMILF_CLEAR_OFFSET UNITYSDK_OFFSET(0xC06EA40)

namespace offsets {
struct JENFBIIMILF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56027u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x10u;
    static constexpr ::std::size_t kField_NFMKOFNEKLA = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC06EA90u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xC06EA40u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JENFBIIMILF_TypeDefinitionIndex = 56027u;
#pragma pack(push, 1)
class JENFBIIMILF : public ::Il2CppObject {
public:
    ::RPG::GameCore::AttackType HILNFHCPEAD; // 0x10
    ::RPG::GameCore::AttackType NFMKOFNEKLA; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC06EA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JENFBIIMILF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JENFBIIMILF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xC06EA40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JENFBIIMILF_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JENFBIIMILF_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JENFBIIMILF) == 0x18, "JENFBIIMILF size mismatch");
static_assert(offsetof(JENFBIIMILF, HILNFHCPEAD) == 0x10, "JENFBIIMILF.HILNFHCPEAD offset mismatch");
static_assert(offsetof(JENFBIIMILF, NFMKOFNEKLA) == 0x14, "JENFBIIMILF.NFMKOFNEKLA offset mismatch");
UNITYSDK_DIAG_POP
