#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define ICOKMIDKFIK_CTOR_OFFSET UNITYSDK_OFFSET(0x17996D80)
#define ICOKMIDKFIK_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x17996DB0)
#define ICOKMIDKFIK_KFPBMCEOMNH_OFFSET UNITYSDK_OFFSET(0x17996F50)
#define ICOKMIDKFIK_JBDENDDPFDE_OFFSET UNITYSDK_OFFSET(0x17997030)

namespace offsets {
struct ICOKMIDKFIK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60974u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17996D80u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x17996DB0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_KFPBMCEOMNH = 0x17996F50u;
    static constexpr ::std::uintptr_t kRva_JBDENDDPFDE = 0x17997030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ICOKMIDKFIK_TypeDefinitionIndex = 60974u;
#pragma pack(push, 1)
class ICOKMIDKFIK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetRoguePFBillboardInfo*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17996D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SetRoguePFBillboardInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICOKMIDKFIK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetRoguePFBillboardInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICOKMIDKFIK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x17996DB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICOKMIDKFIK_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICOKMIDKFIK_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_KFPBMCEOMNH = ::RPG::GameCore::NPCDataRow* (*)(void*, const ::MethodInfo*);
    struct Hook_KFPBMCEOMNH { static constexpr ::std::uintptr_t rva = 0x17996F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFPBMCEOMNH"; using Fn = Fn_KFPBMCEOMNH; };
    ::RPG::GameCore::NPCDataRow* KFPBMCEOMNH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICOKMIDKFIK_KFPBMCEOMNH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::NPCDataRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICOKMIDKFIK_KFPBMCEOMNH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JBDENDDPFDE = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_JBDENDDPFDE { static constexpr ::std::uintptr_t rva = 0x17997030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBDENDDPFDE"; using Fn = Fn_JBDENDDPFDE; };
    ::RPG::Client::TextID JBDENDDPFDE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICOKMIDKFIK_JBDENDDPFDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICOKMIDKFIK_JBDENDDPFDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
