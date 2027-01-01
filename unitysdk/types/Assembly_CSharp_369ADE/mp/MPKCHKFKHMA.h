#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ml/MLKDDLHNNHH.h"

#define MPKCHKFKHMA_CTOR_OFFSET UNITYSDK_OFFSET(0xCA9DEE0)
#define MPKCHKFKHMA_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0xCA9DEF0)

namespace offsets {
struct MPKCHKFKHMA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78929u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AALJIHBMDAI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA9DEE0u;
    static constexpr ::std::uintptr_t kRva_OnExecute = 0xCA9DEF0u;
    static constexpr int kSlot_OnExecute = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MPKCHKFKHMA_TypeDefinitionIndex = 78929u;
#pragma pack(push, 1)
class MPKCHKFKHMA : public ::MLKDDLHNNHH {
public:
    ::System::UInt32 AALJIHBMDAI; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA9DEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPKCHKFKHMA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPKCHKFKHMA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnExecute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExecute { static constexpr ::std::uintptr_t rva = 0xCA9DEF0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnExecute"; using Fn = Fn_OnExecute; };
    ::System::Void OnExecute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPKCHKFKHMA_ONEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPKCHKFKHMA_ONEXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExecute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MPKCHKFKHMA) == 0x28, "MPKCHKFKHMA size mismatch");
static_assert(offsetof(MPKCHKFKHMA, AALJIHBMDAI) == 0x20, "MPKCHKFKHMA.AALJIHBMDAI offset mismatch");
UNITYSDK_DIAG_POP
