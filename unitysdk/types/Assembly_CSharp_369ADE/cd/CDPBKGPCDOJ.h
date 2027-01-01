#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pg/PGOOHIHKHNJ.h"

#define CDPBKGPCDOJ_CTOR_OFFSET UNITYSDK_OFFSET(0xDAFE300)
#define CDPBKGPCDOJ_ENNJBMNBLNA_OFFSET UNITYSDK_OFFSET(0xDAFE340)

namespace offsets {
struct CDPBKGPCDOJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58309u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDAFE300u;
    static constexpr ::std::uintptr_t kRva_ENNJBMNBLNA = 0xDAFE340u;
    static constexpr int kSlot_ENNJBMNBLNA = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CDPBKGPCDOJ_TypeDefinitionIndex = 58309u;
#pragma pack(push, 1)
class CDPBKGPCDOJ : public ::PGOOHIHKHNJ {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::MEDEPLMJCIC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDAFE300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::MEDEPLMJCIC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDPBKGPCDOJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::MEDEPLMJCIC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDPBKGPCDOJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ENNJBMNBLNA = ::System::Void (*)(void*, ::NCJILFFNINI**, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ENNJBMNBLNA { static constexpr ::std::uintptr_t rva = 0xDAFE340u; static constexpr int slot = 12; static constexpr ::std::string_view name = "ENNJBMNBLNA"; using Fn = Fn_ENNJBMNBLNA; };
    ::System::Void ENNJBMNBLNA(::NCJILFFNINI** a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDPBKGPCDOJ_ENNJBMNBLNA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NCJILFFNINI**, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDPBKGPCDOJ_ENNJBMNBLNA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ENNJBMNBLNA(::NCJILFFNINI** a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CDPBKGPCDOJ) == 0x48, "CDPBKGPCDOJ size mismatch");
UNITYSDK_DIAG_POP
