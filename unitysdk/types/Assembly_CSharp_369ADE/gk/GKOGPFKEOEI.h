#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define GKOGPFKEOEI_CTOR_OFFSET UNITYSDK_OFFSET(0x17546880)
#define GKOGPFKEOEI_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x17546800)
#define GKOGPFKEOEI_AJOPEKGIJFO_OFFSET UNITYSDK_OFFSET(0x17546890)
#define GKOGPFKEOEI_ANHPMNDJJJK_OFFSET UNITYSDK_OFFSET(0x17546990)
#define GKOGPFKEOEI_ALMFNFOJLOA_OFFSET UNITYSDK_OFFSET(0x17546A50)
#define GKOGPFKEOEI_JOAOAGOBMPG_OFFSET UNITYSDK_OFFSET(0x17546AA0)
#define GKOGPFKEOEI_FOMBGPKEGHK_OFFSET UNITYSDK_OFFSET(0x17546B00)
#define GKOGPFKEOEI_GET_INTERVIEWCONTENTID_OFFSET UNITYSDK_OFFSET(0x17546BB0)
#define GKOGPFKEOEI_SET_INTERVIEWCONTENTID_OFFSET UNITYSDK_OFFSET(0x17546BC0)
#define GKOGPFKEOEI_PPGMPEMDMHC_OFFSET UNITYSDK_OFFSET(0x17546930)

namespace offsets {
struct GKOGPFKEOEI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84969u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_InterviewContentID_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17546880u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x17546800u;
    static constexpr ::std::uintptr_t kRva_AJOPEKGIJFO = 0x17546890u;
    static constexpr ::std::uintptr_t kRva_ANHPMNDJJJK = 0x17546990u;
    static constexpr ::std::uintptr_t kRva_ALMFNFOJLOA = 0x17546A50u;
    static constexpr ::std::uintptr_t kRva_JOAOAGOBMPG = 0x17546AA0u;
    static constexpr ::std::uintptr_t kRva_FOMBGPKEGHK = 0x17546B00u;
    static constexpr ::std::uintptr_t kRva_get_InterviewContentID = 0x17546BB0u;
    static constexpr ::std::uintptr_t kRva_set_InterviewContentID = 0x17546BC0u;
    static constexpr ::std::uintptr_t kRva_PPGMPEMDMHC = 0x17546930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GKOGPFKEOEI_TypeDefinitionIndex = 84969u;
#pragma pack(push, 1)
class GKOGPFKEOEI : public ::Il2CppObject {
public:
    ::System::UInt32 m_InterviewContentID_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17546880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKOGPFKEOEI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKOGPFKEOEI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::GKOGPFKEOEI* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x17546800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::GKOGPFKEOEI* BPLPBPMEODA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKOGPFKEOEI_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GKOGPFKEOEI* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKOGPFKEOEI_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AJOPEKGIJFO = ::RPG::GameCore::LimaoNewsInterviewContentType (*)(void*, const ::MethodInfo*);
    struct Hook_AJOPEKGIJFO { static constexpr ::std::uintptr_t rva = 0x17546890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJOPEKGIJFO"; using Fn = Fn_AJOPEKGIJFO; };
    ::RPG::GameCore::LimaoNewsInterviewContentType AJOPEKGIJFO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKOGPFKEOEI_AJOPEKGIJFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LimaoNewsInterviewContentType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKOGPFKEOEI_AJOPEKGIJFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ANHPMNDJJJK = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_ANHPMNDJJJK { static constexpr ::std::uintptr_t rva = 0x17546990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANHPMNDJJJK"; using Fn = Fn_ANHPMNDJJJK; };
    ::RPG::Client::TextID ANHPMNDJJJK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKOGPFKEOEI_ANHPMNDJJJK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKOGPFKEOEI_ANHPMNDJJJK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ALMFNFOJLOA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ALMFNFOJLOA { static constexpr ::std::uintptr_t rva = 0x17546A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALMFNFOJLOA"; using Fn = Fn_ALMFNFOJLOA; };
    ::System::Boolean ALMFNFOJLOA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKOGPFKEOEI_ALMFNFOJLOA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKOGPFKEOEI_ALMFNFOJLOA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JOAOAGOBMPG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JOAOAGOBMPG { static constexpr ::std::uintptr_t rva = 0x17546AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOAOAGOBMPG"; using Fn = Fn_JOAOAGOBMPG; };
    ::System::Boolean JOAOAGOBMPG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKOGPFKEOEI_JOAOAGOBMPG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKOGPFKEOEI_JOAOAGOBMPG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FOMBGPKEGHK = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_FOMBGPKEGHK { static constexpr ::std::uintptr_t rva = 0x17546B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOMBGPKEGHK"; using Fn = Fn_FOMBGPKEGHK; };
    ::System::String* FOMBGPKEGHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKOGPFKEOEI_FOMBGPKEGHK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKOGPFKEOEI_FOMBGPKEGHK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InterviewContentID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InterviewContentID { static constexpr ::std::uintptr_t rva = 0x17546BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InterviewContentID"; using Fn = Fn_get_InterviewContentID; };
    ::System::UInt32 get_InterviewContentID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKOGPFKEOEI_GET_INTERVIEWCONTENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKOGPFKEOEI_GET_INTERVIEWCONTENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InterviewContentID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_InterviewContentID { static constexpr ::std::uintptr_t rva = 0x17546BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InterviewContentID"; using Fn = Fn_set_InterviewContentID; };
    ::System::Void set_InterviewContentID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKOGPFKEOEI_SET_INTERVIEWCONTENTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKOGPFKEOEI_SET_INTERVIEWCONTENTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PPGMPEMDMHC = ::EPOIGLEBNCB* (*)(void*, const ::MethodInfo*);
    struct Hook_PPGMPEMDMHC { static constexpr ::std::uintptr_t rva = 0x17546930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPGMPEMDMHC"; using Fn = Fn_PPGMPEMDMHC; };
    ::EPOIGLEBNCB* PPGMPEMDMHC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKOGPFKEOEI_PPGMPEMDMHC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EPOIGLEBNCB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKOGPFKEOEI_PPGMPEMDMHC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GKOGPFKEOEI) == 0x18, "GKOGPFKEOEI size mismatch");
static_assert(offsetof(GKOGPFKEOEI, m_InterviewContentID_k_u_BackingField) == 0x10, "GKOGPFKEOEI.m_InterviewContentID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
