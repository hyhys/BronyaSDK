#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NFHKMGFPINI_CTOR_OFFSET UNITYSDK_OFFSET(0xCC13D30)
#define NFHKMGFPINI_GET_FINISHEDACTIONNUM_OFFSET UNITYSDK_OFFSET(0xCC13CD0)
#define NFHKMGFPINI_SET_FINISHEDACTIONNUM_OFFSET UNITYSDK_OFFSET(0xCC13CE0)
#define NFHKMGFPINI_GET_ACTIVEPARTIDLIST_OFFSET UNITYSDK_OFFSET(0xCC13CF0)
#define NFHKMGFPINI_SET_ACTIVEPARTIDLIST_OFFSET UNITYSDK_OFFSET(0xCC13D00)
#define NFHKMGFPINI_GET_ACTIVEACTIONIDLIST_OFFSET UNITYSDK_OFFSET(0xCC13D10)
#define NFHKMGFPINI_SET_ACTIVEACTIONIDLIST_OFFSET UNITYSDK_OFFSET(0xCC13D20)

namespace offsets {
struct NFHKMGFPINI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87118u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ActivePartIDList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ActiveActionIDList_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_FinishedActionNum_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC13D30u;
    static constexpr ::std::uintptr_t kRva_get_FinishedActionNum = 0xCC13CD0u;
    static constexpr ::std::uintptr_t kRva_set_FinishedActionNum = 0xCC13CE0u;
    static constexpr ::std::uintptr_t kRva_get_ActivePartIDList = 0xCC13CF0u;
    static constexpr ::std::uintptr_t kRva_set_ActivePartIDList = 0xCC13D00u;
    static constexpr ::std::uintptr_t kRva_get_ActiveActionIDList = 0xCC13D10u;
    static constexpr ::std::uintptr_t kRva_set_ActiveActionIDList = 0xCC13D20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NFHKMGFPINI_TypeDefinitionIndex = 87118u;
#pragma pack(push, 1)
class NFHKMGFPINI : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* m_ActivePartIDList_k_u_BackingField; // 0x10
    ::Il2CppList<::System::UInt32>* m_ActiveActionIDList_k_u_BackingField; // 0x18
    ::System::UInt32 m_FinishedActionNum_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC13D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFHKMGFPINI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFHKMGFPINI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FinishedActionNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishedActionNum { static constexpr ::std::uintptr_t rva = 0xCC13CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishedActionNum"; using Fn = Fn_get_FinishedActionNum; };
    ::System::UInt32 get_FinishedActionNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFHKMGFPINI_GET_FINISHEDACTIONNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFHKMGFPINI_GET_FINISHEDACTIONNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FinishedActionNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_FinishedActionNum { static constexpr ::std::uintptr_t rva = 0xCC13CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FinishedActionNum"; using Fn = Fn_set_FinishedActionNum; };
    ::System::Void set_FinishedActionNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFHKMGFPINI_SET_FINISHEDACTIONNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFHKMGFPINI_SET_FINISHEDACTIONNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActivePartIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivePartIDList { static constexpr ::std::uintptr_t rva = 0xCC13CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivePartIDList"; using Fn = Fn_get_ActivePartIDList; };
    ::Il2CppList<::System::UInt32>* get_ActivePartIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFHKMGFPINI_GET_ACTIVEPARTIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFHKMGFPINI_GET_ACTIVEPARTIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActivePartIDList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_ActivePartIDList { static constexpr ::std::uintptr_t rva = 0xCC13D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActivePartIDList"; using Fn = Fn_set_ActivePartIDList; };
    ::System::Void set_ActivePartIDList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFHKMGFPINI_SET_ACTIVEPARTIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFHKMGFPINI_SET_ACTIVEPARTIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActiveActionIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActiveActionIDList { static constexpr ::std::uintptr_t rva = 0xCC13D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActiveActionIDList"; using Fn = Fn_get_ActiveActionIDList; };
    ::Il2CppList<::System::UInt32>* get_ActiveActionIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFHKMGFPINI_GET_ACTIVEACTIONIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFHKMGFPINI_GET_ACTIVEACTIONIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActiveActionIDList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_ActiveActionIDList { static constexpr ::std::uintptr_t rva = 0xCC13D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActiveActionIDList"; using Fn = Fn_set_ActiveActionIDList; };
    ::System::Void set_ActiveActionIDList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFHKMGFPINI_SET_ACTIVEACTIONIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFHKMGFPINI_SET_ACTIVEACTIONIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NFHKMGFPINI) == 0x28, "NFHKMGFPINI size mismatch");
static_assert(offsetof(NFHKMGFPINI, m_ActivePartIDList_k_u_BackingField) == 0x10, "NFHKMGFPINI.m_ActivePartIDList_k_u_BackingField offset mismatch");
static_assert(offsetof(NFHKMGFPINI, m_ActiveActionIDList_k_u_BackingField) == 0x18, "NFHKMGFPINI.m_ActiveActionIDList_k_u_BackingField offset mismatch");
static_assert(offsetof(NFHKMGFPINI, m_FinishedActionNum_k_u_BackingField) == 0x20, "NFHKMGFPINI.m_FinishedActionNum_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
