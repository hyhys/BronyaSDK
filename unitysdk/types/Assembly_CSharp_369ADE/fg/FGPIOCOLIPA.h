#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FGPIOCOLIPA_CTOR_OFFSET UNITYSDK_OFFSET(0x171BD8E0)
#define FGPIOCOLIPA_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x171BD910)
#define FGPIOCOLIPA_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x171BDB30)
#define FGPIOCOLIPA_CBKENJKPBCP_OFFSET UNITYSDK_OFFSET(0x171BDB80)
#define FGPIOCOLIPA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x171BDCD0)

namespace offsets {
struct FGPIOCOLIPA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60943u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDAIGLPEMEE = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171BD8E0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x171BD910u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x171BDB30u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_CBKENJKPBCP = 0x171BDB80u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x171BDCD0u;
    static constexpr int kSlot_Dispose = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FGPIOCOLIPA_TypeDefinitionIndex = 60943u;
#pragma pack(push, 1)
class FGPIOCOLIPA : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::RPG::Client::Stage* PDAIGLPEMEE; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetFilterVolumeEnable*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171BD8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SetFilterVolumeEnable* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGPIOCOLIPA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetFilterVolumeEnable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGPIOCOLIPA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x171BD910u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGPIOCOLIPA_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGPIOCOLIPA_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x171BDB30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGPIOCOLIPA_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGPIOCOLIPA_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_CBKENJKPBCP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CBKENJKPBCP { static constexpr ::std::uintptr_t rva = 0x171BDB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBKENJKPBCP"; using Fn = Fn_CBKENJKPBCP; };
    ::System::Void CBKENJKPBCP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGPIOCOLIPA_CBKENJKPBCP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGPIOCOLIPA_CBKENJKPBCP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x171BDCD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGPIOCOLIPA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGPIOCOLIPA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FGPIOCOLIPA) == 0x30, "FGPIOCOLIPA size mismatch");
static_assert(offsetof(FGPIOCOLIPA, PDAIGLPEMEE) == 0x28, "FGPIOCOLIPA.PDAIGLPEMEE offset mismatch");
UNITYSDK_DIAG_POP
