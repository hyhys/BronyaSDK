#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/md/MDHAJBBMIJC.h"

#define BBMKMNBGLBJ_CTOR_OFFSET UNITYSDK_OFFSET(0x17979180)
#define BBMKMNBGLBJ_FNJCKCNKBKC_OFFSET UNITYSDK_OFFSET(0x179790B0)
#define BBMKMNBGLBJ_BPMGPFLHPLC_OFFSET UNITYSDK_OFFSET(0x17979130)

namespace offsets {
struct BBMKMNBGLBJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80629u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17979180u;
    static constexpr ::std::uintptr_t kRva_FNJCKCNKBKC = 0x179790B0u;
    static constexpr int kSlot_FNJCKCNKBKC = 18;
    static constexpr ::std::uintptr_t kRva_BPMGPFLHPLC = 0x17979130u;
    static constexpr int kSlot_BPMGPFLHPLC = 30;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BBMKMNBGLBJ_TypeDefinitionIndex = 80629u;
#pragma pack(push, 1)
class BBMKMNBGLBJ : public ::MDHAJBBMIJC {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17979180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBMKMNBGLBJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBMKMNBGLBJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FNJCKCNKBKC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FNJCKCNKBKC { static constexpr ::std::uintptr_t rva = 0x179790B0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "FNJCKCNKBKC"; using Fn = Fn_FNJCKCNKBKC; };
    ::System::Void FNJCKCNKBKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBMKMNBGLBJ_FNJCKCNKBKC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBMKMNBGLBJ_FNJCKCNKBKC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FNJCKCNKBKC() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_BPMGPFLHPLC = ::RPG::Client::LittleGame::FiveDim::PropMoveState (*)(void*, const ::MethodInfo*);
    struct Hook_BPMGPFLHPLC { static constexpr ::std::uintptr_t rva = 0x17979130u; static constexpr int slot = 30; static constexpr ::std::string_view name = "BPMGPFLHPLC"; using Fn = Fn_BPMGPFLHPLC; };
    ::RPG::Client::LittleGame::FiveDim::PropMoveState BPMGPFLHPLC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBMKMNBGLBJ_BPMGPFLHPLC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::FiveDim::PropMoveState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBMKMNBGLBJ_BPMGPFLHPLC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::LittleGame::FiveDim::PropMoveState CallVirtual_BPMGPFLHPLC() {
        return ::unitysdk::invoke_virtual<::RPG::Client::LittleGame::FiveDim::PropMoveState>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BBMKMNBGLBJ) == 0x48, "BBMKMNBGLBJ size mismatch");
UNITYSDK_DIAG_POP
