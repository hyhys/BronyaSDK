#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fd/FDPFMFINJCO.h"

#define HCJAIOODMPC_CTOR_OFFSET UNITYSDK_OFFSET(0x176CCC60)
#define HCJAIOODMPC_CLEAR_OFFSET UNITYSDK_OFFSET(0x176CCB90)
#define HCJAIOODMPC_DISPOSE_OFFSET UNITYSDK_OFFSET(0x176CCBF0)

namespace offsets {
struct HCJAIOODMPC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70702u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CDOHINJOMIJ = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176CCC60u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x176CCB90u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x176CCBF0u;
    static constexpr int kSlot_Dispose = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HCJAIOODMPC_TypeDefinitionIndex = 70702u;
#pragma pack(push, 1)
class HCJAIOODMPC : public ::FDPFMFINJCO {
public:
    ::Il2CppList<::System::Int32>* CDOHINJOMIJ; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176CCC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCJAIOODMPC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCJAIOODMPC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x176CCB90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCJAIOODMPC_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCJAIOODMPC_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x176CCBF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCJAIOODMPC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCJAIOODMPC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HCJAIOODMPC) == 0x28, "HCJAIOODMPC size mismatch");
static_assert(offsetof(HCJAIOODMPC, CDOHINJOMIJ) == 0x20, "HCJAIOODMPC.CDOHINJOMIJ offset mismatch");
UNITYSDK_DIAG_POP
