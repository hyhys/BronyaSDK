#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ADHEJKDLDIP_CTOR_OFFSET UNITYSDK_OFFSET(0xBAEE310)
#define ADHEJKDLDIP_DMKJAJLNEBK_OFFSET UNITYSDK_OFFSET(0xBAEE360)

namespace offsets {
struct ADHEJKDLDIP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81530u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::size_t kField_LOIABNPGPLC = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBAEE310u;
    static constexpr ::std::uintptr_t kRva_DMKJAJLNEBK = 0xBAEE360u;
    static constexpr int kSlot_DMKJAJLNEBK = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ADHEJKDLDIP_TypeDefinitionIndex = 81530u;
#pragma pack(push, 1)
class ADHEJKDLDIP : public ::Il2CppObject {
public:
    ::HLJNBBHKKMI* PDENFEFCAGN; // 0x10
    ::CNOCFBPBNFD* LOIABNPGPLC; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LPHINGPIEAJ*, ::HLJNBBHKKMI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBAEE310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LPHINGPIEAJ* a1, ::HLJNBBHKKMI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADHEJKDLDIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LPHINGPIEAJ*, ::HLJNBBHKKMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADHEJKDLDIP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DMKJAJLNEBK = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason, const ::MethodInfo*);
    struct Hook_DMKJAJLNEBK { static constexpr ::std::uintptr_t rva = 0xBAEE360u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DMKJAJLNEBK"; using Fn = Fn_DMKJAJLNEBK; };
    ::System::Void DMKJAJLNEBK(::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADHEJKDLDIP_DMKJAJLNEBK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADHEJKDLDIP_DMKJAJLNEBK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DMKJAJLNEBK(::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ADHEJKDLDIP) == 0x20, "ADHEJKDLDIP size mismatch");
static_assert(offsetof(ADHEJKDLDIP, PDENFEFCAGN) == 0x10, "ADHEJKDLDIP.PDENFEFCAGN offset mismatch");
static_assert(offsetof(ADHEJKDLDIP, LOIABNPGPLC) == 0x18, "ADHEJKDLDIP.LOIABNPGPLC offset mismatch");
UNITYSDK_DIAG_POP
