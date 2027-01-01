#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ECAKAEANPJB_CTOR_OFFSET UNITYSDK_OFFSET(0x15220450)
#define ECAKAEANPJB_PMBCMBBAJEE_OFFSET UNITYSDK_OFFSET(0x1521FEF0)
#define ECAKAEANPJB_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x15220250)
#define ECAKAEANPJB_CLEAR_OFFSET UNITYSDK_OFFSET(0x152203D0)

namespace offsets {
struct ECAKAEANPJB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80673u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BJPFDPILDDK = 0x28u;
    static constexpr ::std::size_t kField_FKGGBEAELPE = 0x30u;
    static constexpr ::std::size_t kField_GGKGFABFGFE = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15220450u;
    static constexpr ::std::uintptr_t kRva_PMBCMBBAJEE = 0x1521FEF0u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x15220250u;
    static constexpr int kSlot_JLANKNHFKCN = 11;
    static constexpr ::std::uintptr_t kRva_Clear = 0x152203D0u;
    static constexpr int kSlot_Clear = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ECAKAEANPJB_TypeDefinitionIndex = 80673u;
#pragma pack(push, 1)
class ECAKAEANPJB : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::NDDFLGNNMDK* BJPFDPILDDK; // 0x28
    ::PEEDLCHFAFL* FKGGBEAELPE; // 0x30
    ::HIOEAKHGILF* GGKGFABFGFE; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15220450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECAKAEANPJB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECAKAEANPJB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PMBCMBBAJEE = ::System::Void (*)(void*, ::HIOEAKHGILF*, ::PEEDLCHFAFL*, ::NDDFLGNNMDK*, const ::MethodInfo*);
    struct Hook_PMBCMBBAJEE { static constexpr ::std::uintptr_t rva = 0x1521FEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMBCMBBAJEE"; using Fn = Fn_PMBCMBBAJEE; };
    ::System::Void PMBCMBBAJEE(::HIOEAKHGILF* a1, ::PEEDLCHFAFL* a2, ::NDDFLGNNMDK* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECAKAEANPJB_PMBCMBBAJEE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, ::PEEDLCHFAFL*, ::NDDFLGNNMDK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECAKAEANPJB_PMBCMBBAJEE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x15220250u; static constexpr int slot = 11; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECAKAEANPJB_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECAKAEANPJB_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x152203D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECAKAEANPJB_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECAKAEANPJB_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ECAKAEANPJB) == 0x40, "ECAKAEANPJB size mismatch");
static_assert(offsetof(ECAKAEANPJB, BJPFDPILDDK) == 0x28, "ECAKAEANPJB.BJPFDPILDDK offset mismatch");
static_assert(offsetof(ECAKAEANPJB, FKGGBEAELPE) == 0x30, "ECAKAEANPJB.FKGGBEAELPE offset mismatch");
static_assert(offsetof(ECAKAEANPJB, GGKGFABFGFE) == 0x38, "ECAKAEANPJB.GGKGFABFGFE offset mismatch");
UNITYSDK_DIAG_POP
