#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KAOAIGPIJJB_CTOR_OFFSET UNITYSDK_OFFSET(0x20E198A0)
#define KAOAIGPIJJB_KHJNHDOJDDP_OFFSET_2 UNITYSDK_OFFSET(0x20E199B0)

namespace offsets {
struct KAOAIGPIJJB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46197u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MHFHMGGMICB = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E198A0u;
    static constexpr ::std::uintptr_t kRva_KHJNHDOJDDP_2 = 0x20E199B0u;
    static constexpr int kSlot_KHJNHDOJDDP_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KAOAIGPIJJB_TypeDefinitionIndex = 46197u;
#pragma pack(push, 1)
class KAOAIGPIJJB : public ::Il2CppObject {
public:
    ::LBJLBMOOJGM* MHFHMGGMICB; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LBJLBMOOJGM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E198A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LBJLBMOOJGM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAOAIGPIJJB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LBJLBMOOJGM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAOAIGPIJJB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHJNHDOJDDP_2 = ::Il2CppObject* (*)(void*, ::System::Type*, ::System::String*, const ::MethodInfo*);
    struct Hook_KHJNHDOJDDP_2 { static constexpr ::std::uintptr_t rva = 0x20E199B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KHJNHDOJDDP"; using Fn = Fn_KHJNHDOJDDP_2; };
    ::Il2CppObject* KHJNHDOJDDP_2(::System::Type* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAOAIGPIJJB_KHJNHDOJDDP_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Type*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAOAIGPIJJB_KHJNHDOJDDP_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_KHJNHDOJDDP_2(::System::Type* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KAOAIGPIJJB) == 0x18, "KAOAIGPIJJB size mismatch");
static_assert(offsetof(KAOAIGPIJJB, MHFHMGGMICB) == 0x10, "KAOAIGPIJJB.MHFHMGGMICB offset mismatch");
UNITYSDK_DIAG_POP
