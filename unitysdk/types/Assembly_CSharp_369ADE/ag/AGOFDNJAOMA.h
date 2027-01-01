#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AGOFDNJAOMA_CTOR_OFFSET UNITYSDK_OFFSET(0xF57C6F0)
#define AGOFDNJAOMA_CLEAR_OFFSET UNITYSDK_OFFSET(0xF57C6A0)

namespace offsets {
struct AGOFDNJAOMA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56679u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DEOMLDMGCOO = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF57C6F0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xF57C6A0u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AGOFDNJAOMA_TypeDefinitionIndex = 56679u;
#pragma pack(push, 1)
class AGOFDNJAOMA : public ::Il2CppObject {
public:
    ::std::uint8_t DEOMLDMGCOO[0x10]; // 0x10 (opaque: System.Nullable<RPG.GameCore.FixPoint>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF57C6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGOFDNJAOMA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGOFDNJAOMA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xF57C6A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGOFDNJAOMA_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGOFDNJAOMA_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AGOFDNJAOMA) == 0x20, "AGOFDNJAOMA size mismatch");
static_assert(offsetof(AGOFDNJAOMA, DEOMLDMGCOO) == 0x10, "AGOFDNJAOMA.DEOMLDMGCOO offset mismatch");
UNITYSDK_DIAG_POP
