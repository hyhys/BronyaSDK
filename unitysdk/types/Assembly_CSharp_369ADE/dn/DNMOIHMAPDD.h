#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UIController.h"

#define DNMOIHMAPDD_CTOR_OFFSET UNITYSDK_OFFSET(0x13E88FA0)
#define DNMOIHMAPDD_OGFLMFEEKKL_OFFSET UNITYSDK_OFFSET(0x13E89010)
#define DNMOIHMAPDD_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0x13E89180)
#define DNMOIHMAPDD_OICGPNAMNAI_OFFSET UNITYSDK_OFFSET(0x13E890F0)

namespace offsets {
struct DNMOIHMAPDD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74915u;
    static constexpr ::std::size_t kSize = 0x1A0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KGIFCAMLMJJ = 0x198u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x13E88FA0u;
    static constexpr ::std::uintptr_t kRva_OGFLMFEEKKL = 0x13E89010u;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0x13E89180u;
    static constexpr int kSlot_m_SetupView = 28;
    static constexpr ::std::uintptr_t kRva_OICGPNAMNAI = 0x13E890F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DNMOIHMAPDD_TypeDefinitionIndex = 74915u;
#pragma pack(push, 1)
class DNMOIHMAPDD : public ::RPG::Client::UIController {
public:
    ::System::String* KGIFCAMLMJJ; // 0x198
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x13E88FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNMOIHMAPDD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNMOIHMAPDD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OGFLMFEEKKL = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OGFLMFEEKKL { static constexpr ::std::uintptr_t rva = 0x13E89010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGFLMFEEKKL"; using Fn = Fn_OGFLMFEEKKL; };
    ::System::Void OGFLMFEEKKL(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNMOIHMAPDD_OGFLMFEEKKL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNMOIHMAPDD_OGFLMFEEKKL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0x13E89180u; static constexpr int slot = 28; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNMOIHMAPDD_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNMOIHMAPDD_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_OICGPNAMNAI = ::OANPAFBBGDI* (*)(void*, const ::MethodInfo*);
    struct Hook_OICGPNAMNAI { static constexpr ::std::uintptr_t rva = 0x13E890F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OICGPNAMNAI"; using Fn = Fn_OICGPNAMNAI; };
    ::OANPAFBBGDI* OICGPNAMNAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNMOIHMAPDD_OICGPNAMNAI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OANPAFBBGDI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNMOIHMAPDD_OICGPNAMNAI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DNMOIHMAPDD) == 0x1A0, "DNMOIHMAPDD size mismatch");
static_assert(offsetof(DNMOIHMAPDD, KGIFCAMLMJJ) == 0x198, "DNMOIHMAPDD.KGIFCAMLMJJ offset mismatch");
UNITYSDK_DIAG_POP
