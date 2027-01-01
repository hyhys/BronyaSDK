#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OMOOJJFNCEM_CTOR_OFFSET UNITYSDK_OFFSET(0xD048310)
#define OMOOJJFNCEM_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD048350)
#define OMOOJJFNCEM_ONPAGECONFIRMCLOSE_OFFSET UNITYSDK_OFFSET(0xD048510)

namespace offsets {
struct OMOOJJFNCEM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61115u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD048310u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xD048350u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_m_OnPageConfirmClose = 0xD048510u;
    static constexpr int kSlot_m_OnPageConfirmClose = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OMOOJJFNCEM_TypeDefinitionIndex = 61115u;
#pragma pack(push, 1)
class OMOOJJFNCEM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowWorldShop*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD048310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ShowWorldShop* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMOOJJFNCEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowWorldShop*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMOOJJFNCEM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xD048350u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMOOJJFNCEM_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMOOJJFNCEM_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_m_OnPageConfirmClose = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnPageConfirmClose { static constexpr ::std::uintptr_t rva = 0xD048510u; static constexpr int slot = 11; static constexpr ::std::string_view name = "_OnPageConfirmClose"; using Fn = Fn_m_OnPageConfirmClose; };
    ::System::Void m_OnPageConfirmClose(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMOOJJFNCEM_ONPAGECONFIRMCLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMOOJJFNCEM_ONPAGECONFIRMCLOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnPageConfirmClose(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
