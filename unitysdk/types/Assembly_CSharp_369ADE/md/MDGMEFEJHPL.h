#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hp/HPKACEPPPCA.h"

#define MDGMEFEJHPL_CTOR_OFFSET UNITYSDK_OFFSET(0xC8D4B80)
#define MDGMEFEJHPL_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC8D4B90)
#define MDGMEFEJHPL_OGDLIONGCMP_OFFSET UNITYSDK_OFFSET(0xC8D4C20)
#define MDGMEFEJHPL_KGJAMKFPOAB_OFFSET UNITYSDK_OFFSET(0xC8D4CD0)
#define MDGMEFEJHPL_KJMDJMBNCPE_OFFSET UNITYSDK_OFFSET(0xC8D4D70)

namespace offsets {
struct MDGMEFEJHPL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77208u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IHGJDKBPBHC = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8D4B80u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC8D4B90u;
    static constexpr ::std::uintptr_t kRva_OGDLIONGCMP = 0xC8D4C20u;
    static constexpr int kSlot_OGDLIONGCMP = 16;
    static constexpr ::std::uintptr_t kRva_KGJAMKFPOAB = 0xC8D4CD0u;
    static constexpr int kSlot_KGJAMKFPOAB = 17;
    static constexpr ::std::uintptr_t kRva_KJMDJMBNCPE = 0xC8D4D70u;
    static constexpr int kSlot_KJMDJMBNCPE = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MDGMEFEJHPL_TypeDefinitionIndex = 77208u;
#pragma pack(push, 1)
class MDGMEFEJHPL : public ::HPKACEPPPCA {
public:
    ::HCHMHEGBGGH* IHGJDKBPBHC; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8D4B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDGMEFEJHPL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDGMEFEJHPL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC8D4B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::Client::OpenWorld::StreamingItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDGMEFEJHPL_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDGMEFEJHPL_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OGDLIONGCMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OGDLIONGCMP { static constexpr ::std::uintptr_t rva = 0xC8D4C20u; static constexpr int slot = 16; static constexpr ::std::string_view name = "OGDLIONGCMP"; using Fn = Fn_OGDLIONGCMP; };
    ::System::Void OGDLIONGCMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDGMEFEJHPL_OGDLIONGCMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDGMEFEJHPL_OGDLIONGCMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OGDLIONGCMP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_KGJAMKFPOAB = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KGJAMKFPOAB { static constexpr ::std::uintptr_t rva = 0xC8D4CD0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "KGJAMKFPOAB"; using Fn = Fn_KGJAMKFPOAB; };
    ::System::Void KGJAMKFPOAB(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDGMEFEJHPL_KGJAMKFPOAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDGMEFEJHPL_KGJAMKFPOAB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KGJAMKFPOAB(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_KJMDJMBNCPE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KJMDJMBNCPE { static constexpr ::std::uintptr_t rva = 0xC8D4D70u; static constexpr int slot = 21; static constexpr ::std::string_view name = "KJMDJMBNCPE"; using Fn = Fn_KJMDJMBNCPE; };
    ::System::Void KJMDJMBNCPE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDGMEFEJHPL_KJMDJMBNCPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDGMEFEJHPL_KJMDJMBNCPE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KJMDJMBNCPE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MDGMEFEJHPL) == 0x88, "MDGMEFEJHPL size mismatch");
static_assert(offsetof(MDGMEFEJHPL, IHGJDKBPBHC) == 0x80, "MDGMEFEJHPL.IHGJDKBPBHC offset mismatch");
UNITYSDK_DIAG_POP
