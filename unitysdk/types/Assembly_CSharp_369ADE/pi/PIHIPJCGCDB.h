#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PIHIPJCGCDB_CTOR_OFFSET UNITYSDK_OFFSET(0xD3A7260)

namespace offsets {
struct PIHIPJCGCDB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76724u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3A7260u;
    static constexpr int kSlot_GetContext = 4;
    static constexpr int kSlot_Clear = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PIHIPJCGCDB_TypeDefinitionIndex = 76724u;
#pragma pack(push, 1)
class PIHIPJCGCDB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3A7260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIHIPJCGCDB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIHIPJCGCDB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetContext(::System::Type* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PIHIPJCGCDB) == 0x10, "PIHIPJCGCDB size mismatch");
UNITYSDK_DIAG_POP
