#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KMGHEKCKAAP_CTOR_OFFSET UNITYSDK_OFFSET(0x1E904E90)
#define KMGHEKCKAAP_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E904E20)

namespace offsets {
struct KMGHEKCKAAP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43636u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OEPLADOIMOC = 0x10u;
    static constexpr ::std::size_t kField_GGHCKBHGHFC = 0x18u;
    static constexpr ::std::size_t kField_NNACKOBKFGE = 0x20u;
    static constexpr ::std::size_t kField_ECIECIEAMOK = 0x28u;
    static constexpr ::std::size_t kField_KAGICIAJEEA = 0x38u;
    static constexpr ::std::size_t kField_PNJEGPAFNCI = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E904E90u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1E904E20u;
    static constexpr int kSlot_Clear = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KMGHEKCKAAP_TypeDefinitionIndex = 43636u;
#pragma pack(push, 1)
class KMGHEKCKAAP : public ::Il2CppObject {
public:
    ::System::String* OEPLADOIMOC; // 0x10
    ::Il2CppArray<::RPG::GameCore::LittleGameBaseEventAction*>* GGHCKBHGHFC; // 0x18
    ::NDNNILEFPHG* NNACKOBKFGE; // 0x20
    ::std::uint8_t ECIECIEAMOK[0x10]; // 0x28 (opaque: RPG.GCFreeClosure.ClosureEvent<Entitas.IEntity, NDNNILEFPHG>)
    ::System::Boolean KAGICIAJEEA; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::Single PNJEGPAFNCI; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E904E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMGHEKCKAAP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMGHEKCKAAP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1E904E20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMGHEKCKAAP_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMGHEKCKAAP_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KMGHEKCKAAP) == 0x40, "KMGHEKCKAAP size mismatch");
static_assert(offsetof(KMGHEKCKAAP, OEPLADOIMOC) == 0x10, "KMGHEKCKAAP.OEPLADOIMOC offset mismatch");
static_assert(offsetof(KMGHEKCKAAP, GGHCKBHGHFC) == 0x18, "KMGHEKCKAAP.GGHCKBHGHFC offset mismatch");
static_assert(offsetof(KMGHEKCKAAP, NNACKOBKFGE) == 0x20, "KMGHEKCKAAP.NNACKOBKFGE offset mismatch");
static_assert(offsetof(KMGHEKCKAAP, ECIECIEAMOK) == 0x28, "KMGHEKCKAAP.ECIECIEAMOK offset mismatch");
static_assert(offsetof(KMGHEKCKAAP, KAGICIAJEEA) == 0x38, "KMGHEKCKAAP.KAGICIAJEEA offset mismatch");
static_assert(offsetof(KMGHEKCKAAP, PNJEGPAFNCI) == 0x3C, "KMGHEKCKAAP.PNJEGPAFNCI offset mismatch");
UNITYSDK_DIAG_POP
