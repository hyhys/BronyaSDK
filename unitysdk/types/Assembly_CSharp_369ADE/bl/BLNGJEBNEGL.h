#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BLNGJEBNEGL_CTOR_OFFSET UNITYSDK_OFFSET(0xCAEA840)
#define BLNGJEBNEGL_EVALUATE_OFFSET UNITYSDK_OFFSET(0xCAEA9C0)
#define BLNGJEBNEGL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCAEADA0)

namespace offsets {
struct BLNGJEBNEGL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54405u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KDKKFJKEIAA = 0x28u;
    static constexpr ::std::size_t kField_LJLLGOEGPIM = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAEA840u;
    static constexpr ::std::uintptr_t kRva_Evaluate = 0xCAEA9C0u;
    static constexpr int kSlot_Evaluate = 10;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCAEADA0u;
    static constexpr int kSlot_Dispose = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BLNGJEBNEGL_TypeDefinitionIndex = 54405u;
#pragma pack(push, 1)
class BLNGJEBNEGL : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::NOEBJBDLNGN* KDKKFJKEIAA; // 0x28
    ::GELIALJDFBL* LJLLGOEGPIM; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_ByDistanceToEnchantTarget*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAEA840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ST_ByDistanceToEnchantTarget* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLNGJEBNEGL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_ByDistanceToEnchantTarget*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLNGJEBNEGL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Evaluate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Evaluate { static constexpr ::std::uintptr_t rva = 0xCAEA9C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Evaluate"; using Fn = Fn_Evaluate; };
    ::System::Boolean Evaluate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLNGJEBNEGL_EVALUATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLNGJEBNEGL_EVALUATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Evaluate() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCAEADA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLNGJEBNEGL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLNGJEBNEGL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BLNGJEBNEGL) == 0x38, "BLNGJEBNEGL size mismatch");
static_assert(offsetof(BLNGJEBNEGL, KDKKFJKEIAA) == 0x28, "BLNGJEBNEGL.KDKKFJKEIAA offset mismatch");
static_assert(offsetof(BLNGJEBNEGL, LJLLGOEGPIM) == 0x30, "BLNGJEBNEGL.LJLLGOEGPIM offset mismatch");
UNITYSDK_DIAG_POP
