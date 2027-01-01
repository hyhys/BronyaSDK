#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KCPJAAHHPGK_MGCNDLBIFBA_CTOR_OFFSET UNITYSDK_OFFSET(0xC2B73F0)
#define KCPJAAHHPGK_MGCNDLBIFBA_LHLALAKKKKJ_OFFSET UNITYSDK_OFFSET(0xC2B7400)

namespace offsets {
struct KCPJAAHHPGK__MGCNDLBIFBA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84258u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AFONFEMGHEC = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2B73F0u;
    static constexpr ::std::uintptr_t kRva_LHLALAKKKKJ = 0xC2B7400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KCPJAAHHPGK__MGCNDLBIFBA_TypeDefinitionIndex = 84258u;
#pragma pack(push, 1)
class KCPJAAHHPGK__MGCNDLBIFBA : public ::Il2CppObject {
public:
    ::CFCKFKJFKLO__KJEGLBOHGBD* AFONFEMGHEC; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CFCKFKJFKLO__KJEGLBOHGBD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2B73F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CFCKFKJFKLO__KJEGLBOHGBD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCPJAAHHPGK_MGCNDLBIFBA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CFCKFKJFKLO__KJEGLBOHGBD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCPJAAHHPGK_MGCNDLBIFBA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LHLALAKKKKJ = ::KCPJAAHHPGK* (*)(void*, ::GGHEGHCAIEH*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LHLALAKKKKJ { static constexpr ::std::uintptr_t rva = 0xC2B7400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHLALAKKKKJ"; using Fn = Fn_LHLALAKKKKJ; };
    ::KCPJAAHHPGK* LHLALAKKKKJ(::GGHEGHCAIEH* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCPJAAHHPGK_MGCNDLBIFBA_LHLALAKKKKJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KCPJAAHHPGK* (*)(void*, ::GGHEGHCAIEH*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCPJAAHHPGK_MGCNDLBIFBA_LHLALAKKKKJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KCPJAAHHPGK__MGCNDLBIFBA) == 0x18, "KCPJAAHHPGK__MGCNDLBIFBA size mismatch");
static_assert(offsetof(KCPJAAHHPGK__MGCNDLBIFBA, AFONFEMGHEC) == 0x10, "KCPJAAHHPGK__MGCNDLBIFBA.AFONFEMGHEC offset mismatch");
UNITYSDK_DIAG_POP
