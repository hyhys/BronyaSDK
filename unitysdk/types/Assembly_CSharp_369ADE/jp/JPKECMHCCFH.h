#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define JPKECMHCCFH_CTOR_OFFSET UNITYSDK_OFFSET(0xC1E3F40)
#define JPKECMHCCFH_ONBIND_OFFSET UNITYSDK_OFFSET(0xC1E37B0)
#define JPKECMHCCFH_PMOHEADFDOH_OFFSET UNITYSDK_OFFSET(0xC1E3B20)
#define JPKECMHCCFH_LEEIHAAIGCB_OFFSET UNITYSDK_OFFSET(0xC1E3CF0)
#define JPKECMHCCFH_DDEIBMEBFND_OFFSET UNITYSDK_OFFSET(0xC1E3B90)

namespace offsets {
struct JPKECMHCCFH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75384u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JNLOPNECCDP = 0x68u;
    static constexpr ::std::size_t kField_NCODOADGHHG = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1E3F40u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xC1E37B0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_PMOHEADFDOH = 0xC1E3B20u;
    static constexpr ::std::uintptr_t kRva_LEEIHAAIGCB = 0xC1E3CF0u;
    static constexpr ::std::uintptr_t kRva_DDEIBMEBFND = 0xC1E3B90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JPKECMHCCFH_TypeDefinitionIndex = 75384u;
#pragma pack(push, 1)
class JPKECMHCCFH : public ::FMPCODLIOLG {
public:
    using OJMLGOMNPFI = ::JPKECMHCCFH__OJMLGOMNPFI;
    using LANIIFDEJHP = ::JPKECMHCCFH__LANIIFDEJHP;
    using NPOENMMJFHD = ::JPKECMHCCFH__NPOENMMJFHD;
    ::Il2CppDictionary<::DKMNJFFMIFK, ::JPKECMHCCFH__OJMLGOMNPFI*>* JNLOPNECCDP; // 0x68
    ::JPKECMHCCFH__OJMLGOMNPFI* NCODOADGHHG; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1E3F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPKECMHCCFH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPKECMHCCFH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xC1E37B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPKECMHCCFH_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPKECMHCCFH_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_PMOHEADFDOH = ::System::Void (*)(void*, ::CKMNJCKACJB*, ::System::Action*, const ::MethodInfo*);
    struct Hook_PMOHEADFDOH { static constexpr ::std::uintptr_t rva = 0xC1E3B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMOHEADFDOH"; using Fn = Fn_PMOHEADFDOH; };
    ::System::Void PMOHEADFDOH(::CKMNJCKACJB* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPKECMHCCFH_PMOHEADFDOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CKMNJCKACJB*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPKECMHCCFH_PMOHEADFDOH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LEEIHAAIGCB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LEEIHAAIGCB { static constexpr ::std::uintptr_t rva = 0xC1E3CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEEIHAAIGCB"; using Fn = Fn_LEEIHAAIGCB; };
    ::System::Void LEEIHAAIGCB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPKECMHCCFH_LEEIHAAIGCB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPKECMHCCFH_LEEIHAAIGCB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DDEIBMEBFND = ::JPKECMHCCFH__OJMLGOMNPFI* (*)(void*, ::CKMNJCKACJB*, const ::MethodInfo*);
    struct Hook_DDEIBMEBFND { static constexpr ::std::uintptr_t rva = 0xC1E3B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDEIBMEBFND"; using Fn = Fn_DDEIBMEBFND; };
    ::JPKECMHCCFH__OJMLGOMNPFI* DDEIBMEBFND(::CKMNJCKACJB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPKECMHCCFH_DDEIBMEBFND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JPKECMHCCFH__OJMLGOMNPFI* (*)(void*, ::CKMNJCKACJB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPKECMHCCFH_DDEIBMEBFND_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JPKECMHCCFH) == 0x78, "JPKECMHCCFH size mismatch");
static_assert(offsetof(JPKECMHCCFH, JNLOPNECCDP) == 0x68, "JPKECMHCCFH.JNLOPNECCDP offset mismatch");
static_assert(offsetof(JPKECMHCCFH, NCODOADGHHG) == 0x70, "JPKECMHCCFH.NCODOADGHHG offset mismatch");
UNITYSDK_DIAG_POP
