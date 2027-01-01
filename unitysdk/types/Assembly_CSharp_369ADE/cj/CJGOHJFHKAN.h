#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CJGOHJFHKAN_CTOR_OFFSET UNITYSDK_OFFSET(0xE5859F0)
#define CJGOHJFHKAN_OBGHNMKLOIB_OFFSET UNITYSDK_OFFSET(0xE585BA0)
#define CJGOHJFHKAN_JEBDAFCDCIO_OFFSET UNITYSDK_OFFSET(0xE585EC0)
#define CJGOHJFHKAN_DLFDEMDCBAH_OFFSET UNITYSDK_OFFSET(0xE585F30)
#define CJGOHJFHKAN_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE585FF0)
#define CJGOHJFHKAN_IIOIMDJJEDG_OFFSET UNITYSDK_OFFSET(0xE586050)

namespace offsets {
struct CJGOHJFHKAN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79032u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LIOAPMDFLPL = 0x10u;
    static constexpr ::std::size_t kField_BECOOHALAFM = 0x18u;
    static constexpr ::std::size_t kField_JOEONHECOGJ = 0x20u;
    static constexpr ::std::size_t kField_AFLGDFPEMNP = 0x24u;
    static constexpr ::std::size_t kField_KDPKBMKBPIG = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE5859F0u;
    static constexpr ::std::uintptr_t kRva_OBGHNMKLOIB = 0xE585BA0u;
    static constexpr ::std::uintptr_t kRva_JEBDAFCDCIO = 0xE585EC0u;
    static constexpr ::std::uintptr_t kRva_DLFDEMDCBAH = 0xE585F30u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE585FF0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_IIOIMDJJEDG = 0xE586050u;
    static constexpr int kSlot_IIOIMDJJEDG = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CJGOHJFHKAN_TypeDefinitionIndex = 79032u;
#pragma pack(push, 1)
class CJGOHJFHKAN : public ::Il2CppObject {
public:
    ::System::Action* LIOAPMDFLPL; // 0x10
    ::RPG::Client::ActivityIdleLive::IdleLiveNode* BECOOHALAFM; // 0x18
    ::System::Int32 JOEONHECOGJ; // 0x20
    ::System::Boolean AFLGDFPEMNP; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::Int32 KDPKBMKBPIG; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::IdleLiveCLTriggerRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE5859F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::IdleLiveCLTriggerRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJGOHJFHKAN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::IdleLiveCLTriggerRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJGOHJFHKAN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OBGHNMKLOIB = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OBGHNMKLOIB { static constexpr ::std::uintptr_t rva = 0xE585BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBGHNMKLOIB"; using Fn = Fn_OBGHNMKLOIB; };
    ::System::Void OBGHNMKLOIB(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJGOHJFHKAN_OBGHNMKLOIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJGOHJFHKAN_OBGHNMKLOIB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JEBDAFCDCIO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JEBDAFCDCIO { static constexpr ::std::uintptr_t rva = 0xE585EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEBDAFCDCIO"; using Fn = Fn_JEBDAFCDCIO; };
    ::System::Void JEBDAFCDCIO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJGOHJFHKAN_JEBDAFCDCIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJGOHJFHKAN_JEBDAFCDCIO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DLFDEMDCBAH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DLFDEMDCBAH { static constexpr ::std::uintptr_t rva = 0xE585F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLFDEMDCBAH"; using Fn = Fn_DLFDEMDCBAH; };
    ::System::Void DLFDEMDCBAH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJGOHJFHKAN_DLFDEMDCBAH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJGOHJFHKAN_DLFDEMDCBAH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE585FF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJGOHJFHKAN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJGOHJFHKAN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_IIOIMDJJEDG = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_IIOIMDJJEDG { static constexpr ::std::uintptr_t rva = 0xE586050u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IIOIMDJJEDG"; using Fn = Fn_IIOIMDJJEDG; };
    ::System::Void IIOIMDJJEDG(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJGOHJFHKAN_IIOIMDJJEDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJGOHJFHKAN_IIOIMDJJEDG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_IIOIMDJJEDG(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CJGOHJFHKAN) == 0x30, "CJGOHJFHKAN size mismatch");
static_assert(offsetof(CJGOHJFHKAN, LIOAPMDFLPL) == 0x10, "CJGOHJFHKAN.LIOAPMDFLPL offset mismatch");
static_assert(offsetof(CJGOHJFHKAN, BECOOHALAFM) == 0x18, "CJGOHJFHKAN.BECOOHALAFM offset mismatch");
static_assert(offsetof(CJGOHJFHKAN, JOEONHECOGJ) == 0x20, "CJGOHJFHKAN.JOEONHECOGJ offset mismatch");
static_assert(offsetof(CJGOHJFHKAN, AFLGDFPEMNP) == 0x24, "CJGOHJFHKAN.AFLGDFPEMNP offset mismatch");
static_assert(offsetof(CJGOHJFHKAN, KDPKBMKBPIG) == 0x28, "CJGOHJFHKAN.KDPKBMKBPIG offset mismatch");
UNITYSDK_DIAG_POP
