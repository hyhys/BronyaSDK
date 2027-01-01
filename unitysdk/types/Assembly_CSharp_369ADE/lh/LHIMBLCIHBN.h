#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FateTraitType.h"

#define LHIMBLCIHBN_CTOR_OFFSET UNITYSDK_OFFSET(0xC6AAE90)
#define LHIMBLCIHBN_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC6AADF0)

namespace offsets {
struct LHIMBLCIHBN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58434u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IBAADNINFCG = 0x10u;
    static constexpr ::std::size_t kField_AGMDLHDNBGK = 0x18u;
    static constexpr ::std::size_t kField_FBFCPNADPKB = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC6AAE90u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC6AADF0u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LHIMBLCIHBN_TypeDefinitionIndex = 58434u;
#pragma pack(push, 1)
class LHIMBLCIHBN : public ::Il2CppObject {
public:
    ::ACLMDNMDHLE* IBAADNINFCG; // 0x10
    ::Il2CppList<::ACLMDNMDHLE*>* AGMDLHDNBGK; // 0x18
    ::RPG::GameCore::FateTraitType FBFCPNADPKB; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC6AAE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHIMBLCIHBN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHIMBLCIHBN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC6AADF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHIMBLCIHBN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHIMBLCIHBN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LHIMBLCIHBN) == 0x28, "LHIMBLCIHBN size mismatch");
static_assert(offsetof(LHIMBLCIHBN, IBAADNINFCG) == 0x10, "LHIMBLCIHBN.IBAADNINFCG offset mismatch");
static_assert(offsetof(LHIMBLCIHBN, AGMDLHDNBGK) == 0x18, "LHIMBLCIHBN.AGMDLHDNBGK offset mismatch");
static_assert(offsetof(LHIMBLCIHBN, FBFCPNADPKB) == 0x20, "LHIMBLCIHBN.FBFCPNADPKB offset mismatch");
UNITYSDK_DIAG_POP
