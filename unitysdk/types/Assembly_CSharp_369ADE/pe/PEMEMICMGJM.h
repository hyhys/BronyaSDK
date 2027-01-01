#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jg/JGELGFLEHJF.h"

#define PEMEMICMGJM_CTOR_OFFSET UNITYSDK_OFFSET(0xD323C00)
#define PEMEMICMGJM_DFACNDFPDHK_OFFSET UNITYSDK_OFFSET(0xD323C30)

namespace offsets {
struct PEMEMICMGJM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78210u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HCBGDLHMMHN = 0x10u;
    static constexpr ::std::size_t kField_HFBKCFMJHOB = 0x18u;
    static constexpr ::std::size_t kField_PBMLLIPBPLP = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD323C00u;
    static constexpr ::std::uintptr_t kRva_DFACNDFPDHK = 0xD323C30u;
    static constexpr int kSlot_DFACNDFPDHK = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PEMEMICMGJM_TypeDefinitionIndex = 78210u;
#pragma pack(push, 1)
class PEMEMICMGJM : public ::Il2CppObject {
public:
    ::BBJOIFLIONN* HCBGDLHMMHN; // 0x10
    ::BBJOIFLIONN* HFBKCFMJHOB; // 0x18
    ::System::UInt32 PBMLLIPBPLP; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BBJOIFLIONN*, ::BBJOIFLIONN*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD323C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BBJOIFLIONN* a1, ::BBJOIFLIONN* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEMEMICMGJM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BBJOIFLIONN*, ::BBJOIFLIONN*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEMEMICMGJM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DFACNDFPDHK = ::JGELGFLEHJF (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DFACNDFPDHK { static constexpr ::std::uintptr_t rva = 0xD323C30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DFACNDFPDHK"; using Fn = Fn_DFACNDFPDHK; };
    ::JGELGFLEHJF DFACNDFPDHK(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEMEMICMGJM_DFACNDFPDHK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::JGELGFLEHJF (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEMEMICMGJM_DFACNDFPDHK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::JGELGFLEHJF CallVirtual_DFACNDFPDHK(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::JGELGFLEHJF>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PEMEMICMGJM) == 0x28, "PEMEMICMGJM size mismatch");
static_assert(offsetof(PEMEMICMGJM, HCBGDLHMMHN) == 0x10, "PEMEMICMGJM.HCBGDLHMMHN offset mismatch");
static_assert(offsetof(PEMEMICMGJM, HFBKCFMJHOB) == 0x18, "PEMEMICMGJM.HFBKCFMJHOB offset mismatch");
static_assert(offsetof(PEMEMICMGJM, PBMLLIPBPLP) == 0x20, "PEMEMICMGJM.PBMLLIPBPLP offset mismatch");
UNITYSDK_DIAG_POP
