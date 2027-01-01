#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KEIJMFAHCBH_CTOR_OFFSET UNITYSDK_OFFSET(0xC2F25A0)
#define KEIJMFAHCBH_JIECFNDOIBH_OFFSET UNITYSDK_OFFSET(0xC2F2680)
#define KEIJMFAHCBH_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC2F2730)
#define KEIJMFAHCBH_CTOR_B_5_0_OFFSET UNITYSDK_OFFSET(0xC2F2940)

namespace offsets {
struct KEIJMFAHCBH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51880u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JHKJKJJNMAF = 0x10u;
    static constexpr ::std::size_t kField_OJAHLJGABMJ = 0x18u;
    static constexpr ::std::size_t kField_MBOEDFCNCJF = 0x20u;
    static constexpr ::std::size_t kField_HNMCFGEAIMO = 0x28u;
    static constexpr ::std::size_t kField_JGMPAINKAKE = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2F25A0u;
    static constexpr ::std::uintptr_t kRva_JIECFNDOIBH = 0xC2F2680u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC2F2730u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_5_0 = 0xC2F2940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KEIJMFAHCBH_TypeDefinitionIndex = 51880u;
#pragma pack(push, 1)
class KEIJMFAHCBH : public ::Il2CppObject {
public:
    ::Il2CppObject* JHKJKJJNMAF; // 0x10
    ::RPG::Client::UIDropTarget* OJAHLJGABMJ; // 0x18
    ::Il2CppObject* MBOEDFCNCJF; // 0x20
    ::System::IDisposable* HNMCFGEAIMO; // 0x28
    ::System::Boolean JGMPAINKAKE; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::UIDropTarget*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2F25A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::UIDropTarget* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEIJMFAHCBH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIDropTarget*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEIJMFAHCBH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JIECFNDOIBH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JIECFNDOIBH { static constexpr ::std::uintptr_t rva = 0xC2F2680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIECFNDOIBH"; using Fn = Fn_JIECFNDOIBH; };
    ::System::Boolean JIECFNDOIBH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEIJMFAHCBH_JIECFNDOIBH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEIJMFAHCBH_JIECFNDOIBH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC2F2730u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEIJMFAHCBH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEIJMFAHCBH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_u_u_ctor_b_u_5_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0xC2F2940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__5_0"; using Fn = Fn_u_u_ctor_b_u_5_0; };
    ::System::Void u_u_ctor_b_u_5_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEIJMFAHCBH_CTOR_B_5_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEIJMFAHCBH_CTOR_B_5_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KEIJMFAHCBH) == 0x38, "KEIJMFAHCBH size mismatch");
static_assert(offsetof(KEIJMFAHCBH, JHKJKJJNMAF) == 0x10, "KEIJMFAHCBH.JHKJKJJNMAF offset mismatch");
static_assert(offsetof(KEIJMFAHCBH, OJAHLJGABMJ) == 0x18, "KEIJMFAHCBH.OJAHLJGABMJ offset mismatch");
static_assert(offsetof(KEIJMFAHCBH, MBOEDFCNCJF) == 0x20, "KEIJMFAHCBH.MBOEDFCNCJF offset mismatch");
static_assert(offsetof(KEIJMFAHCBH, HNMCFGEAIMO) == 0x28, "KEIJMFAHCBH.HNMCFGEAIMO offset mismatch");
static_assert(offsetof(KEIJMFAHCBH, JGMPAINKAKE) == 0x30, "KEIJMFAHCBH.JGMPAINKAKE offset mismatch");
UNITYSDK_DIAG_POP
