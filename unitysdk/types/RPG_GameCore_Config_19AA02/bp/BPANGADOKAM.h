#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fl/FloorOperationType.h"

#define BPANGADOKAM_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA220D0)
#define BPANGADOKAM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA21FC0)

namespace offsets {
struct BPANGADOKAM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14517u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NNACKOBKFGE = 0x10u;
    static constexpr ::std::size_t kField_GMPGDEINODK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA220D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA21FC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BPANGADOKAM_TypeDefinitionIndex = 14517u;
#pragma pack(push, 1)
class BPANGADOKAM : public ::Il2CppObject {
public:
    ::System::String* NNACKOBKFGE; // 0x10
    ::RPG::GameCore::FloorOperationType GMPGDEINODK; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA220D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPANGADOKAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPANGADOKAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::BPANGADOKAM**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA21FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::BPANGADOKAM** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPANGADOKAM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::BPANGADOKAM**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPANGADOKAM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BPANGADOKAM) == 0x20, "BPANGADOKAM size mismatch");
static_assert(offsetof(BPANGADOKAM, NNACKOBKFGE) == 0x10, "BPANGADOKAM.NNACKOBKFGE offset mismatch");
static_assert(offsetof(BPANGADOKAM, GMPGDEINODK) == 0x18, "BPANGADOKAM.GMPGDEINODK offset mismatch");
UNITYSDK_DIAG_POP
