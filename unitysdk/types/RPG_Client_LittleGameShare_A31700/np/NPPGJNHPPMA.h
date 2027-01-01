#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define NPPGJNHPPMA_CTOR_OFFSET UNITYSDK_OFFSET(0x1E78F4E0)
#define NPPGJNHPPMA_EXECUTE_OFFSET UNITYSDK_OFFSET(0x1E78F510)

namespace offsets {
struct NPPGJNHPPMA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38780u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::size_t kField_NMGOJMADLOH = 0x18u;
    static constexpr ::std::size_t kField_KKHNLKAKJGB = 0x24u;
    static constexpr ::std::size_t kField_AJCODAIHEDA = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E78F4E0u;
    static constexpr ::std::uintptr_t kRva_Execute = 0x1E78F510u;
    static constexpr int kSlot_Execute = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPPGJNHPPMA_TypeDefinitionIndex = 38780u;
#pragma pack(push, 1)
class NPPGJNHPPMA : public ::Il2CppObject {
public:
    ::JNHEPGLMAFE* PDENFEFCAGN; // 0x10
    ::RPG::MVector3 NMGOJMADLOH; // 0x18
    ::System::Int32 KKHNLKAKJGB; // 0x24
    ::System::Int32 AJCODAIHEDA; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JNHEPGLMAFE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E78F4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JNHEPGLMAFE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPPGJNHPPMA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JNHEPGLMAFE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPPGJNHPPMA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x1E78F510u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPPGJNHPPMA_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPPGJNHPPMA_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPPGJNHPPMA) == 0x30, "NPPGJNHPPMA size mismatch");
static_assert(offsetof(NPPGJNHPPMA, PDENFEFCAGN) == 0x10, "NPPGJNHPPMA.PDENFEFCAGN offset mismatch");
static_assert(offsetof(NPPGJNHPPMA, NMGOJMADLOH) == 0x18, "NPPGJNHPPMA.NMGOJMADLOH offset mismatch");
static_assert(offsetof(NPPGJNHPPMA, KKHNLKAKJGB) == 0x24, "NPPGJNHPPMA.KKHNLKAKJGB offset mismatch");
static_assert(offsetof(NPPGJNHPPMA, AJCODAIHEDA) == 0x28, "NPPGJNHPPMA.AJCODAIHEDA offset mismatch");
UNITYSDK_DIAG_POP
