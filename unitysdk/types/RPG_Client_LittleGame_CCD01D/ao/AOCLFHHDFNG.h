#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/km/KMGHEKCKAAP.h"

#define AOCLFHHDFNG_CTOR_OFFSET UNITYSDK_OFFSET(0x1E8651F0)
#define AOCLFHHDFNG_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E865130)

namespace offsets {
struct AOCLFHHDFNG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44952u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BEJCJLENKBN = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E8651F0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1E865130u;
    static constexpr int kSlot_Clear = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AOCLFHHDFNG_TypeDefinitionIndex = 44952u;
#pragma pack(push, 1)
class AOCLFHHDFNG : public ::KMGHEKCKAAP {
public:
    ::Il2CppObject* BEJCJLENKBN; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E8651F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOCLFHHDFNG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOCLFHHDFNG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1E865130u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOCLFHHDFNG_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOCLFHHDFNG_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AOCLFHHDFNG) == 0x48, "AOCLFHHDFNG size mismatch");
static_assert(offsetof(AOCLFHHDFNG, BEJCJLENKBN) == 0x40, "AOCLFHHDFNG.BEJCJLENKBN offset mismatch");
UNITYSDK_DIAG_POP
