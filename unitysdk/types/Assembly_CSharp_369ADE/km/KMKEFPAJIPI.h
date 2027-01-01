#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/aj/AJPBKMBIGNC.h"

#define KMKEFPAJIPI_CTOR_OFFSET UNITYSDK_OFFSET(0xC4AEB80)
#define KMKEFPAJIPI_GET_FINISHEDACTIONNUM_OFFSET UNITYSDK_OFFSET(0xC4AEA00)
#define KMKEFPAJIPI_SET_FINISHEDACTIONNUM_OFFSET UNITYSDK_OFFSET(0xC4AEA10)
#define KMKEFPAJIPI_GET_ACTIVEPARTIDLIST_OFFSET UNITYSDK_OFFSET(0xC4AEA20)
#define KMKEFPAJIPI_SET_ACTIVEPARTIDLIST_OFFSET UNITYSDK_OFFSET(0xC4AEA30)
#define KMKEFPAJIPI_GET_ACTIVEACTIONIDLIST_OFFSET UNITYSDK_OFFSET(0xC4AEA40)
#define KMKEFPAJIPI_SET_ACTIVEACTIONIDLIST_OFFSET UNITYSDK_OFFSET(0xC4AEA50)
#define KMKEFPAJIPI_JCLLPJLNFAL_OFFSET UNITYSDK_OFFSET(0xC4AEA60)

namespace offsets {
struct KMKEFPAJIPI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87121u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ActivePartIDList_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ActiveActionIDList_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_FinishedActionNum_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4AEB80u;
    static constexpr ::std::uintptr_t kRva_get_FinishedActionNum = 0xC4AEA00u;
    static constexpr ::std::uintptr_t kRva_set_FinishedActionNum = 0xC4AEA10u;
    static constexpr ::std::uintptr_t kRva_get_ActivePartIDList = 0xC4AEA20u;
    static constexpr ::std::uintptr_t kRva_set_ActivePartIDList = 0xC4AEA30u;
    static constexpr ::std::uintptr_t kRva_get_ActiveActionIDList = 0xC4AEA40u;
    static constexpr ::std::uintptr_t kRva_set_ActiveActionIDList = 0xC4AEA50u;
    static constexpr ::std::uintptr_t kRva_JCLLPJLNFAL = 0xC4AEA60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KMKEFPAJIPI_TypeDefinitionIndex = 87121u;
#pragma pack(push, 1)
class KMKEFPAJIPI : public ::AJPBKMBIGNC {
public:
    ::Il2CppList<::System::UInt32>* m_ActivePartIDList_k_u_BackingField; // 0x20
    ::Il2CppList<::System::UInt32>* m_ActiveActionIDList_k_u_BackingField; // 0x28
    ::System::UInt32 m_FinishedActionNum_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4AEB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMKEFPAJIPI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMKEFPAJIPI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FinishedActionNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishedActionNum { static constexpr ::std::uintptr_t rva = 0xC4AEA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishedActionNum"; using Fn = Fn_get_FinishedActionNum; };
    ::System::UInt32 get_FinishedActionNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMKEFPAJIPI_GET_FINISHEDACTIONNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMKEFPAJIPI_GET_FINISHEDACTIONNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FinishedActionNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_FinishedActionNum { static constexpr ::std::uintptr_t rva = 0xC4AEA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FinishedActionNum"; using Fn = Fn_set_FinishedActionNum; };
    ::System::Void set_FinishedActionNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMKEFPAJIPI_SET_FINISHEDACTIONNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMKEFPAJIPI_SET_FINISHEDACTIONNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActivePartIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivePartIDList { static constexpr ::std::uintptr_t rva = 0xC4AEA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivePartIDList"; using Fn = Fn_get_ActivePartIDList; };
    ::Il2CppList<::System::UInt32>* get_ActivePartIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMKEFPAJIPI_GET_ACTIVEPARTIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMKEFPAJIPI_GET_ACTIVEPARTIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActivePartIDList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_ActivePartIDList { static constexpr ::std::uintptr_t rva = 0xC4AEA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActivePartIDList"; using Fn = Fn_set_ActivePartIDList; };
    ::System::Void set_ActivePartIDList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMKEFPAJIPI_SET_ACTIVEPARTIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMKEFPAJIPI_SET_ACTIVEPARTIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActiveActionIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActiveActionIDList { static constexpr ::std::uintptr_t rva = 0xC4AEA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActiveActionIDList"; using Fn = Fn_get_ActiveActionIDList; };
    ::Il2CppList<::System::UInt32>* get_ActiveActionIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMKEFPAJIPI_GET_ACTIVEACTIONIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMKEFPAJIPI_GET_ACTIVEACTIONIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActiveActionIDList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_ActiveActionIDList { static constexpr ::std::uintptr_t rva = 0xC4AEA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActiveActionIDList"; using Fn = Fn_set_ActiveActionIDList; };
    ::System::Void set_ActiveActionIDList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMKEFPAJIPI_SET_ACTIVEACTIONIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMKEFPAJIPI_SET_ACTIVEACTIONIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JCLLPJLNFAL = ::System::Void (*)(void*, ::NFHKMGFPINI*, const ::MethodInfo*);
    struct Hook_JCLLPJLNFAL { static constexpr ::std::uintptr_t rva = 0xC4AEA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCLLPJLNFAL"; using Fn = Fn_JCLLPJLNFAL; };
    ::System::Void JCLLPJLNFAL(::NFHKMGFPINI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMKEFPAJIPI_JCLLPJLNFAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NFHKMGFPINI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMKEFPAJIPI_JCLLPJLNFAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KMKEFPAJIPI) == 0x38, "KMKEFPAJIPI size mismatch");
static_assert(offsetof(KMKEFPAJIPI, m_ActivePartIDList_k_u_BackingField) == 0x20, "KMKEFPAJIPI.m_ActivePartIDList_k_u_BackingField offset mismatch");
static_assert(offsetof(KMKEFPAJIPI, m_ActiveActionIDList_k_u_BackingField) == 0x28, "KMKEFPAJIPI.m_ActiveActionIDList_k_u_BackingField offset mismatch");
static_assert(offsetof(KMKEFPAJIPI, m_FinishedActionNum_k_u_BackingField) == 0x30, "KMKEFPAJIPI.m_FinishedActionNum_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
