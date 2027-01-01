#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ld/LDLBMDMFIEE.h"

#define DEBPMHGMEOH_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA565A0)
#define DEBPMHGMEOH_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EA56540)

namespace offsets {
struct DEBPMHGMEOH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45177u;
    static constexpr ::std::size_t kSize = 0x408u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGPBHPKILBB = 0x400u;
    static constexpr ::std::size_t kField_HAJKKJJKOFK = 0x404u;
    static constexpr ::std::size_t kField_PBLNMNPELHN = 0x405u;
    static constexpr ::std::size_t kField_CODFDLLKPNJ = 0x406u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA565A0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1EA56540u;
    static constexpr int kSlot_Clear = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DEBPMHGMEOH_TypeDefinitionIndex = 45177u;
#pragma pack(push, 1)
class DEBPMHGMEOH : public ::LDLBMDMFIEE {
public:
    ::System::Int32 IGPBHPKILBB; // 0x400
    ::System::Boolean HAJKKJJKOFK; // 0x404
    ::System::Boolean PBLNMNPELHN; // 0x405
    ::System::Boolean CODFDLLKPNJ; // 0x406
    ::std::uint8_t _tail_pad_0x407[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA565A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEBPMHGMEOH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEBPMHGMEOH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1EA56540u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEBPMHGMEOH_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEBPMHGMEOH_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DEBPMHGMEOH) == 0x408, "DEBPMHGMEOH size mismatch");
static_assert(offsetof(DEBPMHGMEOH, IGPBHPKILBB) == 0x400, "DEBPMHGMEOH.IGPBHPKILBB offset mismatch");
static_assert(offsetof(DEBPMHGMEOH, HAJKKJJKOFK) == 0x404, "DEBPMHGMEOH.HAJKKJJKOFK offset mismatch");
static_assert(offsetof(DEBPMHGMEOH, PBLNMNPELHN) == 0x405, "DEBPMHGMEOH.PBLNMNPELHN offset mismatch");
static_assert(offsetof(DEBPMHGMEOH, CODFDLLKPNJ) == 0x406, "DEBPMHGMEOH.CODFDLLKPNJ offset mismatch");
UNITYSDK_DIAG_POP
