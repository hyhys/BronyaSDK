#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/al/ALNFHFDBDCH.h"

#define JPJGEJDOBGD_CTOR_OFFSET UNITYSDK_OFFSET(0x1FE11C40)
#define JPJGEJDOBGD_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x1FE11C70)

namespace offsets {
struct JPJGEJDOBGD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6294u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FE11C40u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0x1FE11C70u;
    static constexpr int kSlot_PAGKOAEOLKA = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JPJGEJDOBGD_TypeDefinitionIndex = 6294u;
#pragma pack(push, 1)
class JPJGEJDOBGD : public ::ALNFHFDBDCH {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Single, ::JBGMDJBCHFO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FE11C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Single a2, ::JBGMDJBCHFO* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPJGEJDOBGD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, ::JBGMDJBCHFO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPJGEJDOBGD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::System::Single, ::Il2CppArray<::System::Single>*, ::System::Single*, ::Il2CppArray<::System::Single>*, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0x1FE11C70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::System::Single a1, ::Il2CppArray<::System::Single>* a2, ::System::Single* a3, ::Il2CppArray<::System::Single>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPJGEJDOBGD_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::Il2CppArray<::System::Single>*, ::System::Single*, ::Il2CppArray<::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPJGEJDOBGD_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA(::System::Single a1, ::Il2CppArray<::System::Single>* a2, ::System::Single* a3, ::Il2CppArray<::System::Single>* a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3, a4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JPJGEJDOBGD) == 0x28, "JPJGEJDOBGD size mismatch");
UNITYSDK_DIAG_POP
