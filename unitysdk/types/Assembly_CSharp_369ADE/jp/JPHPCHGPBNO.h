#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ei/EIDJMCKOHEK.h"

#define JPHPCHGPBNO_CTOR_OFFSET UNITYSDK_OFFSET(0xC1DE090)
#define JPHPCHGPBNO_JMBFOHAMFGI_OFFSET UNITYSDK_OFFSET(0xC1DE040)

namespace offsets {
struct JPHPCHGPBNO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74967u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1DE090u;
    static constexpr ::std::uintptr_t kRva_JMBFOHAMFGI = 0xC1DE040u;
    static constexpr int kSlot_JMBFOHAMFGI = 30;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JPHPCHGPBNO_TypeDefinitionIndex = 74967u;
#pragma pack(push, 1)
class JPHPCHGPBNO : public ::EIDJMCKOHEK {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1DE090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPHPCHGPBNO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPHPCHGPBNO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JMBFOHAMFGI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JMBFOHAMFGI { static constexpr ::std::uintptr_t rva = 0xC1DE040u; static constexpr int slot = 30; static constexpr ::std::string_view name = "JMBFOHAMFGI"; using Fn = Fn_JMBFOHAMFGI; };
    ::System::Void JMBFOHAMFGI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPHPCHGPBNO_JMBFOHAMFGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPHPCHGPBNO_JMBFOHAMFGI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JMBFOHAMFGI(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JPHPCHGPBNO) == 0x78, "JPHPCHGPBNO size mismatch");
UNITYSDK_DIAG_POP
