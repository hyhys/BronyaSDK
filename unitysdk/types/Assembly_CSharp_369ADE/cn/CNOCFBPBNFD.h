#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CNOCFBPBNFD_CTOR_OFFSET UNITYSDK_OFFSET(0xEFFFBA0)
#define CNOCFBPBNFD_DMKJAJLNEBK_OFFSET UNITYSDK_OFFSET(0xEFFFBB0)
#define CNOCFBPBNFD_HGNNNJJHDMI_OFFSET UNITYSDK_OFFSET(0xEFFFC80)

namespace offsets {
struct CNOCFBPBNFD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81529u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HDDOOONCFPA = 0x10u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFFFBA0u;
    static constexpr ::std::uintptr_t kRva_DMKJAJLNEBK = 0xEFFFBB0u;
    static constexpr int kSlot_DMKJAJLNEBK = 4;
    static constexpr ::std::uintptr_t kRva_HGNNNJJHDMI = 0xEFFFC80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CNOCFBPBNFD_TypeDefinitionIndex = 81529u;
#pragma pack(push, 1)
class CNOCFBPBNFD : public ::Il2CppObject {
public:
    ::LPHINGPIEAJ* HDDOOONCFPA; // 0x10
    ::HLJNBBHKKMI* PDENFEFCAGN; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LPHINGPIEAJ*, ::HLJNBBHKKMI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFFFBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LPHINGPIEAJ* a1, ::HLJNBBHKKMI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNOCFBPBNFD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LPHINGPIEAJ*, ::HLJNBBHKKMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNOCFBPBNFD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DMKJAJLNEBK = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason, const ::MethodInfo*);
    struct Hook_DMKJAJLNEBK { static constexpr ::std::uintptr_t rva = 0xEFFFBB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DMKJAJLNEBK"; using Fn = Fn_DMKJAJLNEBK; };
    ::System::Void DMKJAJLNEBK(::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNOCFBPBNFD_DMKJAJLNEBK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNOCFBPBNFD_DMKJAJLNEBK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DMKJAJLNEBK(::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_HGNNNJJHDMI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HGNNNJJHDMI { static constexpr ::std::uintptr_t rva = 0xEFFFC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGNNNJJHDMI"; using Fn = Fn_HGNNNJJHDMI; };
    ::System::Void HGNNNJJHDMI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNOCFBPBNFD_HGNNNJJHDMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNOCFBPBNFD_HGNNNJJHDMI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CNOCFBPBNFD) == 0x20, "CNOCFBPBNFD size mismatch");
static_assert(offsetof(CNOCFBPBNFD, HDDOOONCFPA) == 0x10, "CNOCFBPBNFD.HDDOOONCFPA offset mismatch");
static_assert(offsetof(CNOCFBPBNFD, PDENFEFCAGN) == 0x18, "CNOCFBPBNFD.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
