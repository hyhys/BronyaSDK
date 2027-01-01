#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IBJKLOFAKIK_CTOR_OFFSET UNITYSDK_OFFSET(0x17929280)
#define IBJKLOFAKIK_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x179292A0)
#define IBJKLOFAKIK_OBBFOANNPKO_OFFSET UNITYSDK_OFFSET(0x179294B0)
#define IBJKLOFAKIK_MEPLHOJOGCG_OFFSET UNITYSDK_OFFSET(0x17929A60)

namespace offsets {
struct IBJKLOFAKIK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84313u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BKGONBBCKAH = 0x10u;
    static constexpr ::std::size_t kField_MEHJMKABEFA = 0x18u;
    static constexpr ::std::size_t kField_KDBNLBFFHDB = 0x20u;
    static constexpr ::std::size_t kField_JDNJLANNING = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17929280u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x179292A0u;
    static constexpr ::std::uintptr_t kRva_OBBFOANNPKO = 0x179294B0u;
    static constexpr ::std::uintptr_t kRva_MEPLHOJOGCG = 0x17929A60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IBJKLOFAKIK_TypeDefinitionIndex = 84313u;
#pragma pack(push, 1)
class IBJKLOFAKIK : public ::Il2CppObject {
public:
    ::IHCBCCNGOBL* BKGONBBCKAH; // 0x10
    ::HMKGPMLLAFH* MEHJMKABEFA; // 0x18
    ::EJCLAFODBMD* KDBNLBFFHDB; // 0x20
    ::EABFLAJLMHM* JDNJLANNING; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HMKGPMLLAFH*, ::IHCBCCNGOBL*, ::EABFLAJLMHM*, ::EJCLAFODBMD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17929280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HMKGPMLLAFH* a1, ::IHCBCCNGOBL* a2, ::EABFLAJLMHM* a3, ::EJCLAFODBMD* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBJKLOFAKIK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HMKGPMLLAFH*, ::IHCBCCNGOBL*, ::EABFLAJLMHM*, ::EJCLAFODBMD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBJKLOFAKIK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::RPG::Client::MechCraft::ViewModel::MechCraftDiyViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x179292A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::RPG::Client::MechCraft::ViewModel::MechCraftDiyViewModel* BPLPBPMEODA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBJKLOFAKIK_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::ViewModel::MechCraftDiyViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBJKLOFAKIK_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OBBFOANNPKO = ::Il2CppList<::RPG::Client::MechCraft::ViewModel::IMechCraftDiyMechatronItemViewModel*>* (*)(void*, const ::MethodInfo*);
    struct Hook_OBBFOANNPKO { static constexpr ::std::uintptr_t rva = 0x179294B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBBFOANNPKO"; using Fn = Fn_OBBFOANNPKO; };
    ::Il2CppList<::RPG::Client::MechCraft::ViewModel::IMechCraftDiyMechatronItemViewModel*>* OBBFOANNPKO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBJKLOFAKIK_OBBFOANNPKO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MechCraft::ViewModel::IMechCraftDiyMechatronItemViewModel*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBJKLOFAKIK_OBBFOANNPKO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MEPLHOJOGCG = ::Il2CppList<::RPG::Client::MechCraft::ViewModel::IMechCraftDiyMechatronItemViewModel*>* (*)(void*, const ::MethodInfo*);
    struct Hook_MEPLHOJOGCG { static constexpr ::std::uintptr_t rva = 0x17929A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEPLHOJOGCG"; using Fn = Fn_MEPLHOJOGCG; };
    ::Il2CppList<::RPG::Client::MechCraft::ViewModel::IMechCraftDiyMechatronItemViewModel*>* MEPLHOJOGCG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBJKLOFAKIK_MEPLHOJOGCG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MechCraft::ViewModel::IMechCraftDiyMechatronItemViewModel*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBJKLOFAKIK_MEPLHOJOGCG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IBJKLOFAKIK) == 0x30, "IBJKLOFAKIK size mismatch");
static_assert(offsetof(IBJKLOFAKIK, BKGONBBCKAH) == 0x10, "IBJKLOFAKIK.BKGONBBCKAH offset mismatch");
static_assert(offsetof(IBJKLOFAKIK, MEHJMKABEFA) == 0x18, "IBJKLOFAKIK.MEHJMKABEFA offset mismatch");
static_assert(offsetof(IBJKLOFAKIK, KDBNLBFFHDB) == 0x20, "IBJKLOFAKIK.KDBNLBFFHDB offset mismatch");
static_assert(offsetof(IBJKLOFAKIK, JDNJLANNING) == 0x28, "IBJKLOFAKIK.JDNJLANNING offset mismatch");
UNITYSDK_DIAG_POP
