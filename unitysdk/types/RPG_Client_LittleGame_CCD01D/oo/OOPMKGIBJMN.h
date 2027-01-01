#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/op/OPDCFALBEEP.h"

#define OOPMKGIBJMN_CTOR_OFFSET UNITYSDK_OFFSET(0x1E9BE060)
#define OOPMKGIBJMN_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E9BDFE0)

namespace offsets {
struct OOPMKGIBJMN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45336u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JAEPOBKJKOJ = 0x10u;
    static constexpr ::std::size_t kField_FOIACAGEHCD = 0x18u;
    static constexpr ::std::size_t kField_BPAPBAFOMCH = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E9BE060u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1E9BDFE0u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OOPMKGIBJMN_TypeDefinitionIndex = 45336u;
#pragma pack(push, 1)
class OOPMKGIBJMN : public ::Il2CppObject {
public:
    ::DELPKNBPNLN* JAEPOBKJKOJ; // 0x10
    ::Il2CppObject* FOIACAGEHCD; // 0x18
    ::OPDCFALBEEP BPAPBAFOMCH; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E9BE060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOPMKGIBJMN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOPMKGIBJMN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1E9BDFE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOPMKGIBJMN_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOPMKGIBJMN_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OOPMKGIBJMN) == 0x28, "OOPMKGIBJMN size mismatch");
static_assert(offsetof(OOPMKGIBJMN, JAEPOBKJKOJ) == 0x10, "OOPMKGIBJMN.JAEPOBKJKOJ offset mismatch");
static_assert(offsetof(OOPMKGIBJMN, FOIACAGEHCD) == 0x18, "OOPMKGIBJMN.FOIACAGEHCD offset mismatch");
static_assert(offsetof(OOPMKGIBJMN, BPAPBAFOMCH) == 0x20, "OOPMKGIBJMN.BPAPBAFOMCH offset mismatch");
UNITYSDK_DIAG_POP
