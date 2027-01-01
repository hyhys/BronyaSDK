#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NJEIJGJJHPM_CTOR_OFFSET UNITYSDK_OFFSET(0xCC9C400)
#define NJEIJGJJHPM_GNKHAOGCGLL_OFFSET UNITYSDK_OFFSET(0xCC9C480)
#define NJEIJGJJHPM_BNDGNGNJMNF_OFFSET UNITYSDK_OFFSET(0xCC9C890)
#define NJEIJGJJHPM_KNEMBOFMOKA_OFFSET UNITYSDK_OFFSET(0xCC9C610)
#define NJEIJGJJHPM_CJKPFLFCKBI_OFFSET UNITYSDK_OFFSET(0xCC9CB20)
#define NJEIJGJJHPM_KIOKEOAGPKO_OFFSET UNITYSDK_OFFSET(0xCC9CA60)
#define NJEIJGJJHPM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCC9CEA0)
#define NJEIJGJJHPM_SENDSTARTNODEREQ_B_5_0_OFFSET UNITYSDK_OFFSET(0xCC9CFE0)

namespace offsets {
struct NJEIJGJJHPM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78711u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ODJPCGKBDHC = 0x10u;
    static constexpr ::std::size_t kField_GIOECPALNAC = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC9C400u;
    static constexpr ::std::uintptr_t kRva_GNKHAOGCGLL = 0xCC9C480u;
    static constexpr ::std::uintptr_t kRva_BNDGNGNJMNF = 0xCC9C890u;
    static constexpr int kSlot_BNDGNGNJMNF = 4;
    static constexpr ::std::uintptr_t kRva_KNEMBOFMOKA = 0xCC9C610u;
    static constexpr ::std::uintptr_t kRva_CJKPFLFCKBI = 0xCC9CB20u;
    static constexpr ::std::uintptr_t kRva_KIOKEOAGPKO = 0xCC9CA60u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCC9CEA0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_u_u_SendStartNodeReq_b_u_5_0 = 0xCC9CFE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NJEIJGJJHPM_TypeDefinitionIndex = 78711u;
#pragma pack(push, 1)
class NJEIJGJJHPM : public ::Il2CppObject {
public:
    ::Il2CppObject* ODJPCGKBDHC; // 0x10
    ::RPG::Client::ActivityIdleLive::StoryLine* GIOECPALNAC; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::StoryLine**, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC9C400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ActivityIdleLive::StoryLine** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJEIJGJJHPM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::StoryLine**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJEIJGJJHPM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GNKHAOGCGLL = ::Il2CppObject* (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveNode*, const ::MethodInfo*);
    struct Hook_GNKHAOGCGLL { static constexpr ::std::uintptr_t rva = 0xCC9C480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNKHAOGCGLL"; using Fn = Fn_GNKHAOGCGLL; };
    ::Il2CppObject* GNKHAOGCGLL(::RPG::Client::ActivityIdleLive::IdleLiveNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJEIJGJJHPM_GNKHAOGCGLL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJEIJGJJHPM_GNKHAOGCGLL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BNDGNGNJMNF = ::RPG::Client::Promises::IPromise* (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveNode*, const ::MethodInfo*);
    struct Hook_BNDGNGNJMNF { static constexpr ::std::uintptr_t rva = 0xCC9C890u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BNDGNGNJMNF"; using Fn = Fn_BNDGNGNJMNF; };
    ::RPG::Client::Promises::IPromise* BNDGNGNJMNF(::RPG::Client::ActivityIdleLive::IdleLiveNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJEIJGJJHPM_BNDGNGNJMNF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJEIJGJJHPM_BNDGNGNJMNF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_BNDGNGNJMNF(::RPG::Client::ActivityIdleLive::IdleLiveNode* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_KNEMBOFMOKA = ::Il2CppObject* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KNEMBOFMOKA { static constexpr ::std::uintptr_t rva = 0xCC9C610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNEMBOFMOKA"; using Fn = Fn_KNEMBOFMOKA; };
    ::Il2CppObject* KNEMBOFMOKA(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJEIJGJJHPM_KNEMBOFMOKA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJEIJGJJHPM_KNEMBOFMOKA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CJKPFLFCKBI = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CJKPFLFCKBI { static constexpr ::std::uintptr_t rva = 0xCC9CB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJKPFLFCKBI"; using Fn = Fn_CJKPFLFCKBI; };
    ::System::Void CJKPFLFCKBI(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJEIJGJJHPM_CJKPFLFCKBI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJEIJGJJHPM_CJKPFLFCKBI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KIOKEOAGPKO = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KIOKEOAGPKO { static constexpr ::std::uintptr_t rva = 0xCC9CA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIOKEOAGPKO"; using Fn = Fn_KIOKEOAGPKO; };
    ::System::Void KIOKEOAGPKO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJEIJGJJHPM_KIOKEOAGPKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJEIJGJJHPM_KIOKEOAGPKO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCC9CEA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJEIJGJJHPM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJEIJGJJHPM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_u_u_SendStartNodeReq_b_u_5_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_SendStartNodeReq_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0xCC9CFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SendStartNodeReq>b__5_0"; using Fn = Fn_u_u_SendStartNodeReq_b_u_5_0; };
    ::System::Void u_u_SendStartNodeReq_b_u_5_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJEIJGJJHPM_SENDSTARTNODEREQ_B_5_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJEIJGJJHPM_SENDSTARTNODEREQ_B_5_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NJEIJGJJHPM) == 0x20, "NJEIJGJJHPM size mismatch");
static_assert(offsetof(NJEIJGJJHPM, ODJPCGKBDHC) == 0x10, "NJEIJGJJHPM.ODJPCGKBDHC offset mismatch");
static_assert(offsetof(NJEIJGJJHPM, GIOECPALNAC) == 0x18, "NJEIJGJJHPM.GIOECPALNAC offset mismatch");
UNITYSDK_DIAG_POP
