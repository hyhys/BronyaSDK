#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JCHHGLJBDGF_CTOR_OFFSET UNITYSDK_OFFSET(0xBFB4CE0)
#define JCHHGLJBDGF_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xBFB4D10)

namespace offsets {
struct JCHHGLJBDGF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57141u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BFNJPDOPJLE = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBFB4CE0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xBFB4D10u;
    static constexpr int kSlot_OnTaskBegin = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JCHHGLJBDGF_TypeDefinitionIndex = 57141u;
#pragma pack(push, 1)
class JCHHGLJBDGF : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::Il2CppArray<::System::String*>* BFNJPDOPJLE; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::HCKGHEOLECJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBFB4CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::HCKGHEOLECJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCHHGLJBDGF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::HCKGHEOLECJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCHHGLJBDGF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xBFB4D10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCHHGLJBDGF_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCHHGLJBDGF_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JCHHGLJBDGF) == 0x30, "JCHHGLJBDGF size mismatch");
static_assert(offsetof(JCHHGLJBDGF, BFNJPDOPJLE) == 0x28, "JCHHGLJBDGF.BFNJPDOPJLE offset mismatch");
UNITYSDK_DIAG_POP
