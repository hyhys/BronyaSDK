#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MONOEMONPCEYECONTROLLER_HEDDJOFODJJ_CTOR_OFFSET UNITYSDK_OFFSET(0xEC243E0)
#define RPG_CLIENT_MONOEMONPCEYECONTROLLER_HEDDJOFODJJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0xEC247F0)
#define RPG_CLIENT_MONOEMONPCEYECONTROLLER_HEDDJOFODJJ_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xEC24690)
#define RPG_CLIENT_MONOEMONPCEYECONTROLLER_HEDDJOFODJJ_MOKNCFJICIC_OFFSET UNITYSDK_OFFSET(0xEC24A00)
#define RPG_CLIENT_MONOEMONPCEYECONTROLLER_HEDDJOFODJJ_LPPIHKNHFGF_OFFSET UNITYSDK_OFFSET(0xEC248D0)
#define RPG_CLIENT_MONOEMONPCEYECONTROLLER_HEDDJOFODJJ_HNEOLEIEAMI_OFFSET UNITYSDK_OFFSET(0xEC24B50)
#define RPG_CLIENT_MONOEMONPCEYECONTROLLER_HEDDJOFODJJ_PFCKLEMPAAD_OFFSET UNITYSDK_OFFSET(0xEC24EE0)

namespace RPG::Client {
namespace offsets {
struct MonoEmoNpcEyeController__HEDDJOFODJJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74346u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FBIBDFCNFAM = 0x10u;
    static constexpr ::std::size_t kField_MHEAIOMEGCA = 0x18u;
    static constexpr ::std::size_t kField_EMIGJFKIAEF = 0x1Cu;
    static constexpr ::std::size_t kField_HBDJCFFDGDD = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC243E0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xEC247F0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xEC24690u;
    static constexpr ::std::uintptr_t kRva_MOKNCFJICIC = 0xEC24A00u;
    static constexpr ::std::uintptr_t kRva_LPPIHKNHFGF = 0xEC248D0u;
    static constexpr ::std::uintptr_t kRva_HNEOLEIEAMI = 0xEC24B50u;
    static constexpr ::std::uintptr_t kRva_PFCKLEMPAAD = 0xEC24EE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEmoNpcEyeController__HEDDJOFODJJ_TypeDefinitionIndex = 74346u;
#pragma pack(push, 1)
class MonoEmoNpcEyeController__HEDDJOFODJJ : public ::Il2CppObject {
public:
    ::Il2CppList<::GPPPDGFLHLJ__EyeTransform*>* FBIBDFCNFAM; // 0x10
    ::System::Boolean MHEAIOMEGCA; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Single EMIGJFKIAEF; // 0x1C
    ::System::Single HBDJCFFDGDD; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppList<::GPPPDGFLHLJ__EyeTransform*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC243E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppList<::GPPPDGFLHLJ__EyeTransform*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMONPCEYECONTROLLER_HEDDJOFODJJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::GPPPDGFLHLJ__EyeTransform*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMONPCEYECONTROLLER_HEDDJOFODJJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xEC247F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMONPCEYECONTROLLER_HEDDJOFODJJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMONPCEYECONTROLLER_HEDDJOFODJJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xEC24690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMONPCEYECONTROLLER_HEDDJOFODJJ_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMONPCEYECONTROLLER_HEDDJOFODJJ_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MOKNCFJICIC = ::System::Void (*)(void*, ::System::Boolean, ::System::Single, const ::MethodInfo*);
    struct Hook_MOKNCFJICIC { static constexpr ::std::uintptr_t rva = 0xEC24A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOKNCFJICIC"; using Fn = Fn_MOKNCFJICIC; };
    ::System::Void MOKNCFJICIC(::System::Boolean a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMONPCEYECONTROLLER_HEDDJOFODJJ_MOKNCFJICIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMONPCEYECONTROLLER_HEDDJOFODJJ_MOKNCFJICIC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LPPIHKNHFGF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LPPIHKNHFGF { static constexpr ::std::uintptr_t rva = 0xEC248D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPPIHKNHFGF"; using Fn = Fn_LPPIHKNHFGF; };
    ::System::Void LPPIHKNHFGF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMONPCEYECONTROLLER_HEDDJOFODJJ_LPPIHKNHFGF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMONPCEYECONTROLLER_HEDDJOFODJJ_LPPIHKNHFGF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HNEOLEIEAMI = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_HNEOLEIEAMI { static constexpr ::std::uintptr_t rva = 0xEC24B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNEOLEIEAMI"; using Fn = Fn_HNEOLEIEAMI; };
    ::System::Void HNEOLEIEAMI(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMONPCEYECONTROLLER_HEDDJOFODJJ_HNEOLEIEAMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMONPCEYECONTROLLER_HEDDJOFODJJ_HNEOLEIEAMI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PFCKLEMPAAD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PFCKLEMPAAD { static constexpr ::std::uintptr_t rva = 0xEC24EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFCKLEMPAAD"; using Fn = Fn_PFCKLEMPAAD; };
    ::System::Boolean PFCKLEMPAAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMONPCEYECONTROLLER_HEDDJOFODJJ_PFCKLEMPAAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMONPCEYECONTROLLER_HEDDJOFODJJ_PFCKLEMPAAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEmoNpcEyeController__HEDDJOFODJJ) == 0x28, "MonoEmoNpcEyeController__HEDDJOFODJJ size mismatch");
static_assert(offsetof(MonoEmoNpcEyeController__HEDDJOFODJJ, FBIBDFCNFAM) == 0x10, "MonoEmoNpcEyeController__HEDDJOFODJJ.FBIBDFCNFAM offset mismatch");
static_assert(offsetof(MonoEmoNpcEyeController__HEDDJOFODJJ, MHEAIOMEGCA) == 0x18, "MonoEmoNpcEyeController__HEDDJOFODJJ.MHEAIOMEGCA offset mismatch");
static_assert(offsetof(MonoEmoNpcEyeController__HEDDJOFODJJ, EMIGJFKIAEF) == 0x1C, "MonoEmoNpcEyeController__HEDDJOFODJJ.EMIGJFKIAEF offset mismatch");
static_assert(offsetof(MonoEmoNpcEyeController__HEDDJOFODJJ, HBDJCFFDGDD) == 0x20, "MonoEmoNpcEyeController__HEDDJOFODJJ.HBDJCFFDGDD offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
