#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EJACHMNLBNP_CTOR_OFFSET UNITYSDK_OFFSET(0x16ED47A0)
#define EJACHMNLBNP_LLPGKJNAMIN_OFFSET UNITYSDK_OFFSET(0x16ED47B0)
#define EJACHMNLBNP_GNFEGFEENAK_OFFSET UNITYSDK_OFFSET(0x16ED4B00)

namespace offsets {
struct EJACHMNLBNP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86037u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NANLNJOGDAB = 0x10u;
    static constexpr ::std::size_t kField_FPNMIGDJBIE = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16ED47A0u;
    static constexpr ::std::uintptr_t kRva_LLPGKJNAMIN = 0x16ED47B0u;
    static constexpr int kSlot_LLPGKJNAMIN = 4;
    static constexpr ::std::uintptr_t kRva_GNFEGFEENAK = 0x16ED4B00u;
    static constexpr int kSlot_GNFEGFEENAK = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EJACHMNLBNP_TypeDefinitionIndex = 86037u;
#pragma pack(push, 1)
class EJACHMNLBNP : public ::Il2CppObject {
public:
    ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonGameInstance* NANLNJOGDAB; // 0x10
    ::BGIOALBOEEE* FPNMIGDJBIE; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BGIOALBOEEE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16ED47A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BGIOALBOEEE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJACHMNLBNP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BGIOALBOEEE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJACHMNLBNP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LLPGKJNAMIN = ::System::Void (*)(void*, ::MJHOIBEANAJ*, const ::MethodInfo*);
    struct Hook_LLPGKJNAMIN { static constexpr ::std::uintptr_t rva = 0x16ED47B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LLPGKJNAMIN"; using Fn = Fn_LLPGKJNAMIN; };
    ::System::Void LLPGKJNAMIN(::MJHOIBEANAJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJACHMNLBNP_LLPGKJNAMIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MJHOIBEANAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJACHMNLBNP_LLPGKJNAMIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LLPGKJNAMIN(::MJHOIBEANAJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_GNFEGFEENAK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GNFEGFEENAK { static constexpr ::std::uintptr_t rva = 0x16ED4B00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GNFEGFEENAK"; using Fn = Fn_GNFEGFEENAK; };
    ::System::Void GNFEGFEENAK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJACHMNLBNP_GNFEGFEENAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJACHMNLBNP_GNFEGFEENAK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GNFEGFEENAK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EJACHMNLBNP) == 0x20, "EJACHMNLBNP size mismatch");
static_assert(offsetof(EJACHMNLBNP, NANLNJOGDAB) == 0x10, "EJACHMNLBNP.NANLNJOGDAB offset mismatch");
static_assert(offsetof(EJACHMNLBNP, FPNMIGDJBIE) == 0x18, "EJACHMNLBNP.FPNMIGDJBIE offset mismatch");
UNITYSDK_DIAG_POP
