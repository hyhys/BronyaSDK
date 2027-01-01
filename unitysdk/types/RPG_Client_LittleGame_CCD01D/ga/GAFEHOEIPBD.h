#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GAFEHOEIPBD_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAA73F0)
#define GAFEHOEIPBD_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EAA7390)

namespace offsets {
struct GAFEHOEIPBD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45208u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NNANJMDMAOC = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EAA73F0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1EAA7390u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GAFEHOEIPBD_TypeDefinitionIndex = 45208u;
#pragma pack(push, 1)
class GAFEHOEIPBD : public ::Il2CppObject {
public:
    ::DMDIHKEBDJJ* NNANJMDMAOC; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EAA73F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAFEHOEIPBD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAFEHOEIPBD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1EAA7390u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAFEHOEIPBD_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAFEHOEIPBD_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GAFEHOEIPBD) == 0x18, "GAFEHOEIPBD size mismatch");
static_assert(offsetof(GAFEHOEIPBD, NNANJMDMAOC) == 0x10, "GAFEHOEIPBD.NNANJMDMAOC offset mismatch");
UNITYSDK_DIAG_POP
