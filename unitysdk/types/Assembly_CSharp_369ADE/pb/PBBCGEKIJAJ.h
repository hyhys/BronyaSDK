#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StringHash.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define PBBCGEKIJAJ_CTOR_OFFSET UNITYSDK_OFFSET(0xD0F16C0)
#define PBBCGEKIJAJ_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD0F17A0)
#define PBBCGEKIJAJ_AOFHMOGBIBH_OFFSET UNITYSDK_OFFSET(0xD0F19F0)

namespace offsets {
struct PBBCGEKIJAJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57764u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PGNGOCPHJBJ = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0F16C0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xD0F17A0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_AOFHMOGBIBH = 0xD0F19F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PBBCGEKIJAJ_TypeDefinitionIndex = 57764u;
#pragma pack(push, 1)
class PBBCGEKIJAJ : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::RPG::GameCore::StringHash PGNGOCPHJBJ; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetDynamicValueByHardLevelProperty*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0F16C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SetDynamicValueByHardLevelProperty* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBBCGEKIJAJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetDynamicValueByHardLevelProperty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBBCGEKIJAJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xD0F17A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBBCGEKIJAJ_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBBCGEKIJAJ_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_AOFHMOGBIBH = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::HardLevelGroupRow*, ::System::String*, const ::MethodInfo*);
    struct Hook_AOFHMOGBIBH { static constexpr ::std::uintptr_t rva = 0xD0F19F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOFHMOGBIBH"; using Fn = Fn_AOFHMOGBIBH; };
    ::RPG::GameCore::FixPoint AOFHMOGBIBH(::RPG::GameCore::HardLevelGroupRow* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBBCGEKIJAJ_AOFHMOGBIBH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::HardLevelGroupRow*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBBCGEKIJAJ_AOFHMOGBIBH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PBBCGEKIJAJ) == 0x30, "PBBCGEKIJAJ size mismatch");
static_assert(offsetof(PBBCGEKIJAJ, PGNGOCPHJBJ) == 0x28, "PBBCGEKIJAJ.PGNGOCPHJBJ offset mismatch");
UNITYSDK_DIAG_POP
