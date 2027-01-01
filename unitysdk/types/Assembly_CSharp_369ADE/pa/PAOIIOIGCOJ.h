#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PAOIIOIGCOJ_CTOR_OFFSET UNITYSDK_OFFSET(0xD0EA3F0)
#define PAOIIOIGCOJ_AGMANDJBGJJ_OFFSET UNITYSDK_OFFSET(0xD0EA400)

namespace offsets {
struct PAOIIOIGCOJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77140u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BJPKBELGNCM = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0EA3F0u;
    static constexpr ::std::uintptr_t kRva_AGMANDJBGJJ = 0xD0EA400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PAOIIOIGCOJ_TypeDefinitionIndex = 77140u;
#pragma pack(push, 1)
class PAOIIOIGCOJ : public ::Il2CppObject {
public:
    ::LJFHKAJPFNE* BJPKBELGNCM; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LJFHKAJPFNE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0EA3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LJFHKAJPFNE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAOIIOIGCOJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LJFHKAJPFNE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAOIIOIGCOJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AGMANDJBGJJ = ::System::Int32 (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_AGMANDJBGJJ { static constexpr ::std::uintptr_t rva = 0xD0EA400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGMANDJBGJJ"; using Fn = Fn_AGMANDJBGJJ; };
    static ::System::Int32 AGMANDJBGJJ(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAOIIOIGCOJ_AGMANDJBGJJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAOIIOIGCOJ_AGMANDJBGJJ_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PAOIIOIGCOJ) == 0x18, "PAOIIOIGCOJ size mismatch");
static_assert(offsetof(PAOIIOIGCOJ, BJPKBELGNCM) == 0x10, "PAOIIOIGCOJ.BJPKBELGNCM offset mismatch");
UNITYSDK_DIAG_POP
