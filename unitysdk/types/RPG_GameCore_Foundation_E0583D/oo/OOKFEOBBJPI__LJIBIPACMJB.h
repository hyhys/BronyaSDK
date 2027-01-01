#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OOKFEOBBJPI_LJIBIPACMJB_CTOR_OFFSET UNITYSDK_OFFSET(0x1FE32660)

namespace offsets {
struct OOKFEOBBJPI__LJIBIPACMJB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6214u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KJJLMBOOIMG = 0x10u;
    static constexpr ::std::size_t kField_OBGJFDGGIPA = 0x18u;
    static constexpr ::std::size_t kField_KIGGGJGOIGD = 0x1Cu;
    static constexpr ::std::size_t kField_IJMIFGGPKEB = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FE32660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OOKFEOBBJPI__LJIBIPACMJB_TypeDefinitionIndex = 6214u;
#pragma pack(push, 1)
class OOKFEOBBJPI__LJIBIPACMJB : public ::Il2CppObject {
public:
    ::OOKFEOBBJPI__HJONFNGBLDF* KJJLMBOOIMG; // 0x10
    ::System::Int32 OBGJFDGGIPA; // 0x18
    ::System::Int32 KIGGGJGOIGD; // 0x1C
    ::System::Int32 IJMIFGGPKEB; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::OOKFEOBBJPI__HJONFNGBLDF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FE32660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::OOKFEOBBJPI__HJONFNGBLDF* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOKFEOBBJPI_LJIBIPACMJB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::OOKFEOBBJPI__HJONFNGBLDF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOKFEOBBJPI_LJIBIPACMJB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OOKFEOBBJPI__LJIBIPACMJB) == 0x28, "OOKFEOBBJPI__LJIBIPACMJB size mismatch");
static_assert(offsetof(OOKFEOBBJPI__LJIBIPACMJB, KJJLMBOOIMG) == 0x10, "OOKFEOBBJPI__LJIBIPACMJB.KJJLMBOOIMG offset mismatch");
static_assert(offsetof(OOKFEOBBJPI__LJIBIPACMJB, OBGJFDGGIPA) == 0x18, "OOKFEOBBJPI__LJIBIPACMJB.OBGJFDGGIPA offset mismatch");
static_assert(offsetof(OOKFEOBBJPI__LJIBIPACMJB, KIGGGJGOIGD) == 0x1C, "OOKFEOBBJPI__LJIBIPACMJB.KIGGGJGOIGD offset mismatch");
static_assert(offsetof(OOKFEOBBJPI__LJIBIPACMJB, IJMIFGGPKEB) == 0x20, "OOKFEOBBJPI__LJIBIPACMJB.IJMIFGGPKEB offset mismatch");
UNITYSDK_DIAG_POP
