#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/gd/GDJPCNLFDLN.h"

#define DGMLPCOHFLK_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA5CDA0)
#define DGMLPCOHFLK_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EA5CCF0)

namespace offsets {
struct DGMLPCOHFLK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44834u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HMFEPLJKFBA = 0x10u;
    static constexpr ::std::size_t kField_MEALLCOMFFH = 0x18u;
    static constexpr ::std::size_t kField_NMIOHOIPNKL = 0x20u;
    static constexpr ::std::size_t kField_BKCDCIOHEJO = 0x50u;
    static constexpr ::std::size_t kField_LGLHFIKGEAH = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA5CDA0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1EA5CCF0u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DGMLPCOHFLK_TypeDefinitionIndex = 44834u;
#pragma pack(push, 1)
class DGMLPCOHFLK : public ::Il2CppObject {
public:
    ::UnityEngine::GameObject* HMFEPLJKFBA; // 0x10
    ::JAODHHPIKGJ* MEALLCOMFFH; // 0x18
    ::GDJPCNLFDLN NMIOHOIPNKL; // 0x20
    ::FLGDGCPIHBP* BKCDCIOHEJO; // 0x50
    ::System::Boolean LGLHFIKGEAH; // 0x58
    ::std::uint8_t _tail_pad_0x59[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA5CDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGMLPCOHFLK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGMLPCOHFLK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1EA5CCF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGMLPCOHFLK_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGMLPCOHFLK_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DGMLPCOHFLK) == 0x60, "DGMLPCOHFLK size mismatch");
static_assert(offsetof(DGMLPCOHFLK, HMFEPLJKFBA) == 0x10, "DGMLPCOHFLK.HMFEPLJKFBA offset mismatch");
static_assert(offsetof(DGMLPCOHFLK, MEALLCOMFFH) == 0x18, "DGMLPCOHFLK.MEALLCOMFFH offset mismatch");
static_assert(offsetof(DGMLPCOHFLK, NMIOHOIPNKL) == 0x20, "DGMLPCOHFLK.NMIOHOIPNKL offset mismatch");
static_assert(offsetof(DGMLPCOHFLK, BKCDCIOHEJO) == 0x50, "DGMLPCOHFLK.BKCDCIOHEJO offset mismatch");
static_assert(offsetof(DGMLPCOHFLK, LGLHFIKGEAH) == 0x58, "DGMLPCOHFLK.LGLHFIKGEAH offset mismatch");
UNITYSDK_DIAG_POP
