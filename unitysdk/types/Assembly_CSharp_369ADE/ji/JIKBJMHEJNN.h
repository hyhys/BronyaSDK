#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JIKBJMHEJNN_CTOR_OFFSET UNITYSDK_OFFSET(0xC105B70)
#define JIKBJMHEJNN_CCTOR_OFFSET UNITYSDK_OFFSET(0xC105B80)
#define JIKBJMHEJNN_PADACLAMLKO_OFFSET UNITYSDK_OFFSET(0xC105A10)
#define JIKBJMHEJNN_ICMMEIFDDFL_OFFSET UNITYSDK_OFFSET(0xC105A50)
#define JIKBJMHEJNN_BHFKPLLFHAI_OFFSET UNITYSDK_OFFSET(0xC105AA0)
#define JIKBJMHEJNN_EOPLLANFLBA_OFFSET UNITYSDK_OFFSET(0xC105B10)

namespace offsets {
struct JIKBJMHEJNN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75200u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_INGMHMEJGEG = 0x1AD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC105B70u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC105B80u;
    static constexpr ::std::uintptr_t kRva_PADACLAMLKO = 0xC105A10u;
    static constexpr int kSlot_PADACLAMLKO = 4;
    static constexpr ::std::uintptr_t kRva_ICMMEIFDDFL = 0xC105A50u;
    static constexpr int kSlot_ICMMEIFDDFL = 5;
    static constexpr ::std::uintptr_t kRva_BHFKPLLFHAI = 0xC105AA0u;
    static constexpr int kSlot_BHFKPLLFHAI = 6;
    static constexpr ::std::uintptr_t kRva_EOPLLANFLBA = 0xC105B10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JIKBJMHEJNN_TypeDefinitionIndex = 75200u;
#pragma pack(push, 1)
class JIKBJMHEJNN : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::BILMMJGHFGD** StaticGet_INGMHMEJGEG() noexcept {
        return reinterpret_cast<::BILMMJGHFGD**>(::Il2CppClass::GetStaticFieldFromIndex(JIKBJMHEJNN_TypeDefinitionIndex, 0x1AD0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC105B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIKBJMHEJNN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIKBJMHEJNN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC105B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIKBJMHEJNN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIKBJMHEJNN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_PADACLAMLKO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PADACLAMLKO { static constexpr ::std::uintptr_t rva = 0xC105A10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PADACLAMLKO"; using Fn = Fn_PADACLAMLKO; };
    ::System::Void PADACLAMLKO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIKBJMHEJNN_PADACLAMLKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIKBJMHEJNN_PADACLAMLKO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PADACLAMLKO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ICMMEIFDDFL = ::RPG::GameCore::SpecialSkillButtonGroupType (*)(void*, const ::MethodInfo*);
    struct Hook_ICMMEIFDDFL { static constexpr ::std::uintptr_t rva = 0xC105A50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ICMMEIFDDFL"; using Fn = Fn_ICMMEIFDDFL; };
    ::RPG::GameCore::SpecialSkillButtonGroupType ICMMEIFDDFL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIKBJMHEJNN_ICMMEIFDDFL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SpecialSkillButtonGroupType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIKBJMHEJNN_ICMMEIFDDFL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::SpecialSkillButtonGroupType CallVirtual_ICMMEIFDDFL() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::SpecialSkillButtonGroupType>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_BHFKPLLFHAI = ::NPECNJDLMFD* (*)(void*, const ::MethodInfo*);
    struct Hook_BHFKPLLFHAI { static constexpr ::std::uintptr_t rva = 0xC105AA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "BHFKPLLFHAI"; using Fn = Fn_BHFKPLLFHAI; };
    ::NPECNJDLMFD* BHFKPLLFHAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIKBJMHEJNN_BHFKPLLFHAI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NPECNJDLMFD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIKBJMHEJNN_BHFKPLLFHAI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::NPECNJDLMFD* CallVirtual_BHFKPLLFHAI() {
        return ::unitysdk::invoke_virtual<::NPECNJDLMFD*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_EOPLLANFLBA = ::BILMMJGHFGD* (*)(const ::MethodInfo*);
    struct Hook_EOPLLANFLBA { static constexpr ::std::uintptr_t rva = 0xC105B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOPLLANFLBA"; using Fn = Fn_EOPLLANFLBA; };
    static ::BILMMJGHFGD* EOPLLANFLBA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIKBJMHEJNN_EOPLLANFLBA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BILMMJGHFGD* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIKBJMHEJNN_EOPLLANFLBA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JIKBJMHEJNN) == 0x10, "JIKBJMHEJNN size mismatch");
UNITYSDK_DIAG_POP
