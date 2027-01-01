#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EJLDIMFJKIM_CTOR_OFFSET UNITYSDK_OFFSET(0x16EE7600)
#define EJLDIMFJKIM_EXECUTE_OFFSET UNITYSDK_OFFSET(0x16EE7610)
#define EJLDIMFJKIM_TICK_OFFSET UNITYSDK_OFFSET(0x16EE76F0)

namespace offsets {
struct EJLDIMFJKIM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81984u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LGAOOKPFIMF = 0x10u;
    static constexpr ::std::size_t kField_PHKEALDENKI = 0x18u;
    static constexpr ::std::size_t kField_FLPMDDEMIBJ = 0x20u;
    static constexpr ::std::size_t kField_OELBLBCINNB = 0x28u;
    static constexpr ::std::size_t kField_LNPALNBIBFK = 0x29u;
    static constexpr ::std::size_t kField_HBDJCFFDGDD = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16EE7600u;
    static constexpr ::std::uintptr_t kRva_Execute = 0x16EE7610u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_Tick = 0x16EE76F0u;
    static constexpr int kSlot_Tick = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EJLDIMFJKIM_TypeDefinitionIndex = 81984u;
#pragma pack(push, 1)
class EJLDIMFJKIM : public ::Il2CppObject {
public:
    ::System::Action* LGAOOKPFIMF; // 0x10
    ::Il2CppObject* PHKEALDENKI; // 0x18
    ::RPG::Client::Prop::ChimeraDuelBubbleEvent* FLPMDDEMIBJ; // 0x20
    ::System::Boolean OELBLBCINNB; // 0x28
    ::System::Boolean LNPALNBIBFK; // 0x29
    ::std::uint8_t _pad_0x2A[0x2];
    ::System::Single HBDJCFFDGDD; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16EE7600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJLDIMFJKIM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJLDIMFJKIM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::ICCLDNDNHPD*, ::System::Action*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x16EE7610u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::ICCLDNDNHPD* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJLDIMFJKIM_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ICCLDNDNHPD*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJLDIMFJKIM_EXECUTE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::ICCLDNDNHPD* a1, ::System::Action* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x16EE76F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJLDIMFJKIM_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJLDIMFJKIM_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EJLDIMFJKIM) == 0x30, "EJLDIMFJKIM size mismatch");
static_assert(offsetof(EJLDIMFJKIM, LGAOOKPFIMF) == 0x10, "EJLDIMFJKIM.LGAOOKPFIMF offset mismatch");
static_assert(offsetof(EJLDIMFJKIM, PHKEALDENKI) == 0x18, "EJLDIMFJKIM.PHKEALDENKI offset mismatch");
static_assert(offsetof(EJLDIMFJKIM, FLPMDDEMIBJ) == 0x20, "EJLDIMFJKIM.FLPMDDEMIBJ offset mismatch");
static_assert(offsetof(EJLDIMFJKIM, OELBLBCINNB) == 0x28, "EJLDIMFJKIM.OELBLBCINNB offset mismatch");
static_assert(offsetof(EJLDIMFJKIM, LNPALNBIBFK) == 0x29, "EJLDIMFJKIM.LNPALNBIBFK offset mismatch");
static_assert(offsetof(EJLDIMFJKIM, HBDJCFFDGDD) == 0x2C, "EJLDIMFJKIM.HBDJCFFDGDD offset mismatch");
UNITYSDK_DIAG_POP
