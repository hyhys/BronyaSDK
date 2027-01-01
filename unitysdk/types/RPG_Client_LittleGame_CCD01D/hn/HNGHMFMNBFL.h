#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/db/DBGIKHLJJMH.h"

#define HNGHMFMNBFL_CTOR_OFFSET UNITYSDK_OFFSET(0x1EB2A990)
#define HNGHMFMNBFL_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EB2A930)

namespace offsets {
struct HNGHMFMNBFL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43692u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CNLHCKELLBE = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EB2A990u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1EB2A930u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HNGHMFMNBFL_TypeDefinitionIndex = 43692u;
#pragma pack(push, 1)
class HNGHMFMNBFL : public ::Il2CppObject {
public:
    ::DBGIKHLJJMH CNLHCKELLBE; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EB2A990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNGHMFMNBFL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNGHMFMNBFL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1EB2A930u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNGHMFMNBFL_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNGHMFMNBFL_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HNGHMFMNBFL) == 0x18, "HNGHMFMNBFL size mismatch");
static_assert(offsetof(HNGHMFMNBFL, CNLHCKELLBE) == 0x10, "HNGHMFMNBFL.CNLHCKELLBE offset mismatch");
UNITYSDK_DIAG_POP
