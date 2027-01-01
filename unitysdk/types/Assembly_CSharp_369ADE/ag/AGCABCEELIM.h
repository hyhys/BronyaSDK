#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cn/CNBNJLFNHKG.h"

#define AGCABCEELIM_CTOR_OFFSET UNITYSDK_OFFSET(0xF55A2B0)
#define AGCABCEELIM_BMENMEPDLLF_OFFSET UNITYSDK_OFFSET(0xF55A2D0)
#define AGCABCEELIM_NHJOOJJLMPH_OFFSET UNITYSDK_OFFSET(0xF55A680)
#define AGCABCEELIM_KDAOJADMNNA_OFFSET UNITYSDK_OFFSET(0xF55A7A0)
#define AGCABCEELIM_GPLLONMEDAC_OFFSET UNITYSDK_OFFSET(0xF55A600)

namespace offsets {
struct AGCABCEELIM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81641u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KDINDMBLOAF = 0x10u;
    static constexpr ::std::size_t kField_MNCBELIGINF = 0x18u;
    static constexpr ::std::size_t kField_GKGOPMJCPKA = 0x20u;
    static constexpr ::std::size_t kField_AONGLKNKJNA = 0x28u;
    static constexpr ::std::size_t kField_EAJGOMHBONN = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF55A2B0u;
    static constexpr ::std::uintptr_t kRva_BMENMEPDLLF = 0xF55A2D0u;
    static constexpr int kSlot_BMENMEPDLLF = 4;
    static constexpr ::std::uintptr_t kRva_NHJOOJJLMPH = 0xF55A680u;
    static constexpr int kSlot_NHJOOJJLMPH = 5;
    static constexpr ::std::uintptr_t kRva_KDAOJADMNNA = 0xF55A7A0u;
    static constexpr int kSlot_KDAOJADMNNA = 6;
    static constexpr ::std::uintptr_t kRva_GPLLONMEDAC = 0xF55A600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AGCABCEELIM_TypeDefinitionIndex = 81641u;
#pragma pack(push, 1)
class AGCABCEELIM : public ::CNBNJLFNHKG {
public:
    ::Il2CppObject* KDINDMBLOAF; // 0x10
    ::BCIKJINCAFN* MNCBELIGINF; // 0x18
    ::Il2CppObject* GKGOPMJCPKA; // 0x20
    ::BCIKJINCAFN* AONGLKNKJNA; // 0x28
    ::System::Boolean EAJGOMHBONN; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::BCIKJINCAFN*, ::BCIKJINCAFN*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF55A2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::Il2CppObject* a2, ::BCIKJINCAFN* a3, ::BCIKJINCAFN* a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGCABCEELIM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::BCIKJINCAFN*, ::BCIKJINCAFN*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGCABCEELIM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_BMENMEPDLLF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BMENMEPDLLF { static constexpr ::std::uintptr_t rva = 0xF55A2D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BMENMEPDLLF"; using Fn = Fn_BMENMEPDLLF; };
    ::System::Void BMENMEPDLLF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGCABCEELIM_BMENMEPDLLF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGCABCEELIM_BMENMEPDLLF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BMENMEPDLLF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_NHJOOJJLMPH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NHJOOJJLMPH { static constexpr ::std::uintptr_t rva = 0xF55A680u; static constexpr int slot = 5; static constexpr ::std::string_view name = "NHJOOJJLMPH"; using Fn = Fn_NHJOOJJLMPH; };
    ::System::Void NHJOOJJLMPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGCABCEELIM_NHJOOJJLMPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGCABCEELIM_NHJOOJJLMPH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NHJOOJJLMPH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_KDAOJADMNNA = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_KDAOJADMNNA { static constexpr ::std::uintptr_t rva = 0xF55A7A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KDAOJADMNNA"; using Fn = Fn_KDAOJADMNNA; };
    ::System::Void KDAOJADMNNA(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGCABCEELIM_KDAOJADMNNA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGCABCEELIM_KDAOJADMNNA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KDAOJADMNNA(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_GPLLONMEDAC = ::System::Void (*)(::BCIKJINCAFN*, const ::MethodInfo*);
    struct Hook_GPLLONMEDAC { static constexpr ::std::uintptr_t rva = 0xF55A600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPLLONMEDAC"; using Fn = Fn_GPLLONMEDAC; };
    static ::System::Void GPLLONMEDAC(::BCIKJINCAFN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGCABCEELIM_GPLLONMEDAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::BCIKJINCAFN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGCABCEELIM_GPLLONMEDAC_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AGCABCEELIM) == 0x38, "AGCABCEELIM size mismatch");
static_assert(offsetof(AGCABCEELIM, KDINDMBLOAF) == 0x10, "AGCABCEELIM.KDINDMBLOAF offset mismatch");
static_assert(offsetof(AGCABCEELIM, MNCBELIGINF) == 0x18, "AGCABCEELIM.MNCBELIGINF offset mismatch");
static_assert(offsetof(AGCABCEELIM, GKGOPMJCPKA) == 0x20, "AGCABCEELIM.GKGOPMJCPKA offset mismatch");
static_assert(offsetof(AGCABCEELIM, AONGLKNKJNA) == 0x28, "AGCABCEELIM.AONGLKNKJNA offset mismatch");
static_assert(offsetof(AGCABCEELIM, EAJGOMHBONN) == 0x30, "AGCABCEELIM.EAJGOMHBONN offset mismatch");
UNITYSDK_DIAG_POP
