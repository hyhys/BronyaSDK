#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/el/ELFHDNANEMN.h"

#define AOBFJFEJOKL_CTOR_OFFSET UNITYSDK_OFFSET(0x1E865120)
#define AOBFJFEJOKL_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E865070)

namespace offsets {
struct AOBFJFEJOKL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43623u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CNLHCKELLBE = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E865120u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1E865070u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AOBFJFEJOKL_TypeDefinitionIndex = 43623u;
#pragma pack(push, 1)
class AOBFJFEJOKL : public ::Il2CppObject {
public:
    ::ELFHDNANEMN CNLHCKELLBE; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E865120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOBFJFEJOKL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOBFJFEJOKL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1E865070u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOBFJFEJOKL_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOBFJFEJOKL_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AOBFJFEJOKL) == 0x20, "AOBFJFEJOKL size mismatch");
static_assert(offsetof(AOBFJFEJOKL, CNLHCKELLBE) == 0x10, "AOBFJFEJOKL.CNLHCKELLBE offset mismatch");
UNITYSDK_DIAG_POP
