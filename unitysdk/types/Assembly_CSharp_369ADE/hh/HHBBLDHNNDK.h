#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HHBBLDHNNDK_CTOR_OFFSET UNITYSDK_OFFSET(0x17773D30)
#define HHBBLDHNNDK_DLFDEMDCBAH_OFFSET UNITYSDK_OFFSET(0x17773DE0)
#define HHBBLDHNNDK_OBGHNMKLOIB_OFFSET UNITYSDK_OFFSET(0x17773EA0)
#define HHBBLDHNNDK_JEBDAFCDCIO_OFFSET UNITYSDK_OFFSET(0x17773FC0)
#define HHBBLDHNNDK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17774020)
#define HHBBLDHNNDK_IIOIMDJJEDG_OFFSET UNITYSDK_OFFSET(0x17774070)

namespace offsets {
struct HHBBLDHNNDK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79023u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LIOAPMDFLPL = 0x10u;
    static constexpr ::std::size_t kField_HIIFNLNJBLE = 0x18u;
    static constexpr ::std::size_t kField_AFLGDFPEMNP = 0x1Cu;
    static constexpr ::std::size_t kField_IKOONPEBGLO = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17773D30u;
    static constexpr ::std::uintptr_t kRva_DLFDEMDCBAH = 0x17773DE0u;
    static constexpr ::std::uintptr_t kRva_OBGHNMKLOIB = 0x17773EA0u;
    static constexpr ::std::uintptr_t kRva_JEBDAFCDCIO = 0x17773FC0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17774020u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_IIOIMDJJEDG = 0x17774070u;
    static constexpr int kSlot_IIOIMDJJEDG = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HHBBLDHNNDK_TypeDefinitionIndex = 79023u;
#pragma pack(push, 1)
class HHBBLDHNNDK : public ::Il2CppObject {
public:
    ::System::Action* LIOAPMDFLPL; // 0x10
    ::System::UInt32 HIIFNLNJBLE; // 0x18
    ::System::Boolean AFLGDFPEMNP; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::UInt32 IKOONPEBGLO; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::IdleLiveCLTriggerRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17773D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::IdleLiveCLTriggerRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHBBLDHNNDK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::IdleLiveCLTriggerRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHBBLDHNNDK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DLFDEMDCBAH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DLFDEMDCBAH { static constexpr ::std::uintptr_t rva = 0x17773DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLFDEMDCBAH"; using Fn = Fn_DLFDEMDCBAH; };
    ::System::Void DLFDEMDCBAH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHBBLDHNNDK_DLFDEMDCBAH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHBBLDHNNDK_DLFDEMDCBAH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OBGHNMKLOIB = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OBGHNMKLOIB { static constexpr ::std::uintptr_t rva = 0x17773EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBGHNMKLOIB"; using Fn = Fn_OBGHNMKLOIB; };
    ::System::Void OBGHNMKLOIB(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHBBLDHNNDK_OBGHNMKLOIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHBBLDHNNDK_OBGHNMKLOIB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JEBDAFCDCIO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JEBDAFCDCIO { static constexpr ::std::uintptr_t rva = 0x17773FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEBDAFCDCIO"; using Fn = Fn_JEBDAFCDCIO; };
    ::System::Void JEBDAFCDCIO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHBBLDHNNDK_JEBDAFCDCIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHBBLDHNNDK_JEBDAFCDCIO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17774020u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHBBLDHNNDK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHBBLDHNNDK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_IIOIMDJJEDG = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_IIOIMDJJEDG { static constexpr ::std::uintptr_t rva = 0x17774070u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IIOIMDJJEDG"; using Fn = Fn_IIOIMDJJEDG; };
    ::System::Void IIOIMDJJEDG(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHBBLDHNNDK_IIOIMDJJEDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHBBLDHNNDK_IIOIMDJJEDG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_IIOIMDJJEDG(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HHBBLDHNNDK) == 0x28, "HHBBLDHNNDK size mismatch");
static_assert(offsetof(HHBBLDHNNDK, LIOAPMDFLPL) == 0x10, "HHBBLDHNNDK.LIOAPMDFLPL offset mismatch");
static_assert(offsetof(HHBBLDHNNDK, HIIFNLNJBLE) == 0x18, "HHBBLDHNNDK.HIIFNLNJBLE offset mismatch");
static_assert(offsetof(HHBBLDHNNDK, AFLGDFPEMNP) == 0x1C, "HHBBLDHNNDK.AFLGDFPEMNP offset mismatch");
static_assert(offsetof(HHBBLDHNNDK, IKOONPEBGLO) == 0x20, "HHBBLDHNNDK.IKOONPEBGLO offset mismatch");
UNITYSDK_DIAG_POP
