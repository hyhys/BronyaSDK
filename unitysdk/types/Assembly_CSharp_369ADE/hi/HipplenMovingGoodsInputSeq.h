#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSINPUTSEQ_CTOR_OFFSET UNITYSDK_OFFSET(0xD6510B0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSINPUTSEQ_INIT_OFFSET UNITYSDK_OFFSET(0xD6508E0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSINPUTSEQ_RESET_OFFSET UNITYSDK_OFFSET(0xD650AF0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSINPUTSEQ_ONINPUT_OFFSET UNITYSDK_OFFSET(0xD650C30)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSINPUTSEQ_AUTOINPUT_OFFSET UNITYSDK_OFFSET(0xD650EE0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSINPUTSEQ_ONINPUTCORRECT_OFFSET UNITYSDK_OFFSET(0xD650CE0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSINPUTSEQ_ONINPUTWRONG_OFFSET UNITYSDK_OFFSET(0xD650DF0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSINPUTSEQ_SETONFINISHED_OFFSET UNITYSDK_OFFSET(0xD650F40)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSINPUTSEQ_SETONCHANGED_OFFSET UNITYSDK_OFFSET(0xD650F90)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSINPUTSEQ_SETONINPUTFINISHED_OFFSET UNITYSDK_OFFSET(0xD650FE0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSINPUTSEQ_GET_INPUTDATAS_OFFSET UNITYSDK_OFFSET(0xD651030)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSINPUTSEQ_SET_INPUTDATAS_OFFSET UNITYSDK_OFFSET(0xD651040)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSINPUTSEQ_GET_CURINDEX_OFFSET UNITYSDK_OFFSET(0xD651050)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSINPUTSEQ_SET_CURINDEX_OFFSET UNITYSDK_OFFSET(0xD651060)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSINPUTSEQ_GET_ENABLETHREEKEYLAYOUT_OFFSET UNITYSDK_OFFSET(0xD651070)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSINPUTSEQ_SET_ENABLETHREEKEYLAYOUT_OFFSET UNITYSDK_OFFSET(0xD651080)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSINPUTSEQ_GET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xD651090)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSINPUTSEQ_SET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xD6510A0)

namespace RPG::Client::ActivityHipplen {
namespace offsets {
struct HipplenMovingGoodsInputSeq_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79161u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OnFinished = 0x10u;
    static constexpr ::std::size_t kField_m_OnChanged = 0x18u;
    static constexpr ::std::size_t kField_m_OnInputFinished = 0x20u;
    static constexpr ::std::size_t kField_m_InputDatas_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_IsFinished_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_EnableThreeKeyLayout_k_u_BackingField = 0x31u;
    static constexpr ::std::size_t kField_m_CurIndex_k_u_BackingField = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6510B0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD6508E0u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xD650AF0u;
    static constexpr ::std::uintptr_t kRva_OnInput = 0xD650C30u;
    static constexpr ::std::uintptr_t kRva_AutoInput = 0xD650EE0u;
    static constexpr ::std::uintptr_t kRva_m_OnInputCorrect = 0xD650CE0u;
    static constexpr ::std::uintptr_t kRva_m_OnInputWrong = 0xD650DF0u;
    static constexpr ::std::uintptr_t kRva_SetOnFinished = 0xD650F40u;
    static constexpr ::std::uintptr_t kRva_SetOnChanged = 0xD650F90u;
    static constexpr ::std::uintptr_t kRva_SetOnInputFinished = 0xD650FE0u;
    static constexpr ::std::uintptr_t kRva_get_InputDatas = 0xD651030u;
    static constexpr ::std::uintptr_t kRva_set_InputDatas = 0xD651040u;
    static constexpr ::std::uintptr_t kRva_get_CurIndex = 0xD651050u;
    static constexpr ::std::uintptr_t kRva_set_CurIndex = 0xD651060u;
    static constexpr ::std::uintptr_t kRva_get_EnableThreeKeyLayout = 0xD651070u;
    static constexpr ::std::uintptr_t kRva_set_EnableThreeKeyLayout = 0xD651080u;
    static constexpr ::std::uintptr_t kRva_get_IsFinished = 0xD651090u;
    static constexpr ::std::uintptr_t kRva_set_IsFinished = 0xD6510A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HipplenMovingGoodsInputSeq_TypeDefinitionIndex = 79161u;
#pragma pack(push, 1)
class HipplenMovingGoodsInputSeq : public ::Il2CppObject {
public:
    using InputType = ::RPG::Client::ActivityHipplen::HipplenMovingGoodsInputSeq__InputType;
    ::Il2CppObject* m_OnFinished; // 0x10
    ::System::Action* m_OnChanged; // 0x18
    ::Il2CppObject* m_OnInputFinished; // 0x20
    ::Il2CppList<::RPG::Client::ActivityHipplen::HipplenMovingGoodsInputData*>* m_InputDatas_k_u_BackingField; // 0x28
    ::System::Boolean m_IsFinished_k_u_BackingField; // 0x30
    ::System::Boolean m_EnableThreeKeyLayout_k_u_BackingField; // 0x31
    ::std::uint8_t _pad_0x32[0x2];
    ::System::Int32 m_CurIndex_k_u_BackingField; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6510B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSINPUTSEQ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSINPUTSEQ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD6508E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSINPUTSEQ_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSINPUTSEQ_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xD650AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSINPUTSEQ_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSINPUTSEQ_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnInput = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OnInput { static constexpr ::std::uintptr_t rva = 0xD650C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnInput"; using Fn = Fn_OnInput; };
    ::System::Void OnInput(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSINPUTSEQ_ONINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSINPUTSEQ_ONINPUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoInput = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoInput { static constexpr ::std::uintptr_t rva = 0xD650EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AutoInput"; using Fn = Fn_AutoInput; };
    ::System::Void AutoInput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSINPUTSEQ_AUTOINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSINPUTSEQ_AUTOINPUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInputCorrect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInputCorrect { static constexpr ::std::uintptr_t rva = 0xD650CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnInputCorrect"; using Fn = Fn_m_OnInputCorrect; };
    ::System::Void m_OnInputCorrect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSINPUTSEQ_ONINPUTCORRECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSINPUTSEQ_ONINPUTCORRECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInputWrong = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInputWrong { static constexpr ::std::uintptr_t rva = 0xD650DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnInputWrong"; using Fn = Fn_m_OnInputWrong; };
    ::System::Void m_OnInputWrong(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSINPUTSEQ_ONINPUTWRONG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSINPUTSEQ_ONINPUTWRONG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetOnFinished = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetOnFinished { static constexpr ::std::uintptr_t rva = 0xD650F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOnFinished"; using Fn = Fn_SetOnFinished; };
    ::System::Void SetOnFinished(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSINPUTSEQ_SETONFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSINPUTSEQ_SETONFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetOnChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_SetOnChanged { static constexpr ::std::uintptr_t rva = 0xD650F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOnChanged"; using Fn = Fn_SetOnChanged; };
    ::System::Void SetOnChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSINPUTSEQ_SETONCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSINPUTSEQ_SETONCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetOnInputFinished = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetOnInputFinished { static constexpr ::std::uintptr_t rva = 0xD650FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOnInputFinished"; using Fn = Fn_SetOnInputFinished; };
    ::System::Void SetOnInputFinished(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSINPUTSEQ_SETONINPUTFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSINPUTSEQ_SETONINPUTFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InputDatas = ::Il2CppList<::RPG::Client::ActivityHipplen::HipplenMovingGoodsInputData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InputDatas { static constexpr ::std::uintptr_t rva = 0xD651030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InputDatas"; using Fn = Fn_get_InputDatas; };
    ::Il2CppList<::RPG::Client::ActivityHipplen::HipplenMovingGoodsInputData*>* get_InputDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSINPUTSEQ_GET_INPUTDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityHipplen::HipplenMovingGoodsInputData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSINPUTSEQ_GET_INPUTDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InputDatas = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ActivityHipplen::HipplenMovingGoodsInputData*>*, const ::MethodInfo*);
    struct Hook_set_InputDatas { static constexpr ::std::uintptr_t rva = 0xD651040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InputDatas"; using Fn = Fn_set_InputDatas; };
    ::System::Void set_InputDatas(::Il2CppList<::RPG::Client::ActivityHipplen::HipplenMovingGoodsInputData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSINPUTSEQ_SET_INPUTDATAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ActivityHipplen::HipplenMovingGoodsInputData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSINPUTSEQ_SET_INPUTDATAS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurIndex { static constexpr ::std::uintptr_t rva = 0xD651050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurIndex"; using Fn = Fn_get_CurIndex; };
    ::System::Int32 get_CurIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSINPUTSEQ_GET_CURINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSINPUTSEQ_GET_CURINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_CurIndex { static constexpr ::std::uintptr_t rva = 0xD651060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurIndex"; using Fn = Fn_set_CurIndex; };
    ::System::Void set_CurIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSINPUTSEQ_SET_CURINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSINPUTSEQ_SET_CURINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnableThreeKeyLayout = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnableThreeKeyLayout { static constexpr ::std::uintptr_t rva = 0xD651070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnableThreeKeyLayout"; using Fn = Fn_get_EnableThreeKeyLayout; };
    ::System::Boolean get_EnableThreeKeyLayout(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSINPUTSEQ_GET_ENABLETHREEKEYLAYOUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSINPUTSEQ_GET_ENABLETHREEKEYLAYOUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnableThreeKeyLayout = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_EnableThreeKeyLayout { static constexpr ::std::uintptr_t rva = 0xD651080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnableThreeKeyLayout"; using Fn = Fn_set_EnableThreeKeyLayout; };
    ::System::Void set_EnableThreeKeyLayout(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSINPUTSEQ_SET_ENABLETHREEKEYLAYOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSINPUTSEQ_SET_ENABLETHREEKEYLAYOUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinished { static constexpr ::std::uintptr_t rva = 0xD651090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinished"; using Fn = Fn_get_IsFinished; };
    ::System::Boolean get_IsFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSINPUTSEQ_GET_ISFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSINPUTSEQ_GET_ISFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFinished = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFinished { static constexpr ::std::uintptr_t rva = 0xD6510A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFinished"; using Fn = Fn_set_IsFinished; };
    ::System::Void set_IsFinished(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSINPUTSEQ_SET_ISFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENMOVINGGOODSINPUTSEQ_SET_ISFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HipplenMovingGoodsInputSeq) == 0x38, "HipplenMovingGoodsInputSeq size mismatch");
static_assert(offsetof(HipplenMovingGoodsInputSeq, m_OnFinished) == 0x10, "HipplenMovingGoodsInputSeq.m_OnFinished offset mismatch");
static_assert(offsetof(HipplenMovingGoodsInputSeq, m_OnChanged) == 0x18, "HipplenMovingGoodsInputSeq.m_OnChanged offset mismatch");
static_assert(offsetof(HipplenMovingGoodsInputSeq, m_OnInputFinished) == 0x20, "HipplenMovingGoodsInputSeq.m_OnInputFinished offset mismatch");
static_assert(offsetof(HipplenMovingGoodsInputSeq, m_InputDatas_k_u_BackingField) == 0x28, "HipplenMovingGoodsInputSeq.m_InputDatas_k_u_BackingField offset mismatch");
static_assert(offsetof(HipplenMovingGoodsInputSeq, m_IsFinished_k_u_BackingField) == 0x30, "HipplenMovingGoodsInputSeq.m_IsFinished_k_u_BackingField offset mismatch");
static_assert(offsetof(HipplenMovingGoodsInputSeq, m_EnableThreeKeyLayout_k_u_BackingField) == 0x31, "HipplenMovingGoodsInputSeq.m_EnableThreeKeyLayout_k_u_BackingField offset mismatch");
static_assert(offsetof(HipplenMovingGoodsInputSeq, m_CurIndex_k_u_BackingField) == 0x34, "HipplenMovingGoodsInputSeq.m_CurIndex_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityHipplen
