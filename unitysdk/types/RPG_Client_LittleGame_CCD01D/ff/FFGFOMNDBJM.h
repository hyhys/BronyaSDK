#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FFGFOMNDBJM_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAA1EA0)
#define FFGFOMNDBJM_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EAA1E40)

namespace offsets {
struct FFGFOMNDBJM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43912u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LIALLJHDJHM = 0x10u;
    static constexpr ::std::size_t kField_GACEMBBAGMP = 0x18u;
    static constexpr ::std::size_t kField_AOCLHNKNJHM = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EAA1EA0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1EAA1E40u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FFGFOMNDBJM_TypeDefinitionIndex = 43912u;
#pragma pack(push, 1)
class FFGFOMNDBJM : public ::Il2CppObject {
public:
    ::Il2CppObject* LIALLJHDJHM; // 0x10
    ::System::UInt32 GACEMBBAGMP; // 0x18
    ::System::UInt32 AOCLHNKNJHM; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EAA1EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFGFOMNDBJM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFGFOMNDBJM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1EAA1E40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFGFOMNDBJM_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFGFOMNDBJM_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FFGFOMNDBJM) == 0x20, "FFGFOMNDBJM size mismatch");
static_assert(offsetof(FFGFOMNDBJM, LIALLJHDJHM) == 0x10, "FFGFOMNDBJM.LIALLJHDJHM offset mismatch");
static_assert(offsetof(FFGFOMNDBJM, GACEMBBAGMP) == 0x18, "FFGFOMNDBJM.GACEMBBAGMP offset mismatch");
static_assert(offsetof(FFGFOMNDBJM, AOCLHNKNJHM) == 0x1C, "FFGFOMNDBJM.AOCLHNKNJHM offset mismatch");
UNITYSDK_DIAG_POP
