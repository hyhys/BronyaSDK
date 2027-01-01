#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FNDLLJDDGAN_CTOR_OFFSET UNITYSDK_OFFSET(0x172D5C70)
#define FNDLLJDDGAN_EVALUATE_OFFSET UNITYSDK_OFFSET(0x172D5D40)
#define FNDLLJDDGAN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x172D60B0)

namespace offsets {
struct FNDLLJDDGAN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57020u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LLHKOFLJFCH = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172D5C70u;
    static constexpr ::std::uintptr_t kRva_Evaluate = 0x172D5D40u;
    static constexpr int kSlot_Evaluate = 10;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x172D60B0u;
    static constexpr int kSlot_Dispose = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FNDLLJDDGAN_TypeDefinitionIndex = 57020u;
#pragma pack(push, 1)
class FNDLLJDDGAN : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::GELIALJDFBL* LLHKOFLJFCH; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ByTargetListAny*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172D5C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ByTargetListAny* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNDLLJDDGAN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ByTargetListAny*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNDLLJDDGAN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Evaluate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Evaluate { static constexpr ::std::uintptr_t rva = 0x172D5D40u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Evaluate"; using Fn = Fn_Evaluate; };
    ::System::Boolean Evaluate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNDLLJDDGAN_EVALUATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNDLLJDDGAN_EVALUATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Evaluate() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x172D60B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNDLLJDDGAN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNDLLJDDGAN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FNDLLJDDGAN) == 0x30, "FNDLLJDDGAN size mismatch");
static_assert(offsetof(FNDLLJDDGAN, LLHKOFLJFCH) == 0x28, "FNDLLJDDGAN.LLHKOFLJFCH offset mismatch");
UNITYSDK_DIAG_POP
