#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LAECHEMKJOO_CTOR_OFFSET UNITYSDK_OFFSET(0xC5A33C0)
#define LAECHEMKJOO_FIXEDDELTATIME_OFFSET UNITYSDK_OFFSET(0xC5A33D0)
#define LAECHEMKJOO_DELTATIME_OFFSET UNITYSDK_OFFSET(0xC5A34E0)
#define LAECHEMKJOO_DELTATIMEWITHIGNOREINDEX_OFFSET UNITYSDK_OFFSET(0xC5A3590)
#define LAECHEMKJOO_TIMESCALE_OFFSET UNITYSDK_OFFSET(0xC5A3480)
#define LAECHEMKJOO_DNBNGIGDHIM_OFFSET UNITYSDK_OFFSET(0xC5A3610)
#define LAECHEMKJOO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC5A3AC0)

namespace offsets {
struct LAECHEMKJOO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80460u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5A33C0u;
    static constexpr ::std::uintptr_t kRva_FixedDeltaTime = 0xC5A33D0u;
    static constexpr int kSlot_FixedDeltaTime = 4;
    static constexpr ::std::uintptr_t kRva_DeltaTime = 0xC5A34E0u;
    static constexpr int kSlot_DeltaTime = 5;
    static constexpr ::std::uintptr_t kRva_DeltaTimeWithIgnoreIndex = 0xC5A3590u;
    static constexpr int kSlot_DeltaTimeWithIgnoreIndex = 7;
    static constexpr ::std::uintptr_t kRva_TimeScale = 0xC5A3480u;
    static constexpr int kSlot_TimeScale = 6;
    static constexpr ::std::uintptr_t kRva_DNBNGIGDHIM = 0xC5A3610u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC5A3AC0u;
    static constexpr int kSlot_Dispose = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LAECHEMKJOO_TypeDefinitionIndex = 80460u;
#pragma pack(push, 1)
class LAECHEMKJOO : public ::Il2CppObject {
public:
    ::PEEDLCHFAFL* PDENFEFCAGN; // 0x10
    ::EFODGECFLLC* EEFMDEHLLFI; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::EFODGECFLLC*, ::PEEDLCHFAFL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5A33C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EFODGECFLLC* a1, ::PEEDLCHFAFL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAECHEMKJOO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EFODGECFLLC*, ::PEEDLCHFAFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAECHEMKJOO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FixedDeltaTime = ::System::Single (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_FixedDeltaTime { static constexpr ::std::uintptr_t rva = 0xC5A33D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FixedDeltaTime"; using Fn = Fn_FixedDeltaTime; };
    ::System::Single FixedDeltaTime(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAECHEMKJOO_FIXEDDELTATIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAECHEMKJOO_FIXEDDELTATIME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Single CallVirtual_FixedDeltaTime(::HIOEAKHGILF* a1) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_DeltaTime = ::System::Single (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_DeltaTime { static constexpr ::std::uintptr_t rva = 0xC5A34E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "DeltaTime"; using Fn = Fn_DeltaTime; };
    ::System::Single DeltaTime(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAECHEMKJOO_DELTATIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAECHEMKJOO_DELTATIME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Single CallVirtual_DeltaTime(::HIOEAKHGILF* a1) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_DeltaTimeWithIgnoreIndex = ::System::Single (*)(void*, ::HIOEAKHGILF*, ::Il2CppList<::System::Int32>*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*);
    struct Hook_DeltaTimeWithIgnoreIndex { static constexpr ::std::uintptr_t rva = 0xC5A3590u; static constexpr int slot = 7; static constexpr ::std::string_view name = "DeltaTimeWithIgnoreIndex"; using Fn = Fn_DeltaTimeWithIgnoreIndex; };
    ::System::Single DeltaTimeWithIgnoreIndex(::HIOEAKHGILF* a1, ::Il2CppList<::System::Int32>* a2, ::Il2CppList<::System::Int32>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAECHEMKJOO_DELTATIMEWITHIGNOREINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::HIOEAKHGILF*, ::Il2CppList<::System::Int32>*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAECHEMKJOO_DELTATIMEWITHIGNOREINDEX_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Single CallVirtual_DeltaTimeWithIgnoreIndex(::HIOEAKHGILF* a1, ::Il2CppList<::System::Int32>* a2, ::Il2CppList<::System::Int32>* a3) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2, a3);
    }
    using Fn_TimeScale = ::System::Single (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_TimeScale { static constexpr ::std::uintptr_t rva = 0xC5A3480u; static constexpr int slot = 6; static constexpr ::std::string_view name = "TimeScale"; using Fn = Fn_TimeScale; };
    ::System::Single TimeScale(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAECHEMKJOO_TIMESCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAECHEMKJOO_TIMESCALE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Single CallVirtual_TimeScale(::HIOEAKHGILF* a1) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_DNBNGIGDHIM = ::System::Single (*)(void*, ::HIOEAKHGILF*, ::Il2CppList<::System::Int32>*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*);
    struct Hook_DNBNGIGDHIM { static constexpr ::std::uintptr_t rva = 0xC5A3610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNBNGIGDHIM"; using Fn = Fn_DNBNGIGDHIM; };
    ::System::Single DNBNGIGDHIM(::HIOEAKHGILF* a1, ::Il2CppList<::System::Int32>* a2, ::Il2CppList<::System::Int32>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAECHEMKJOO_DNBNGIGDHIM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::HIOEAKHGILF*, ::Il2CppList<::System::Int32>*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAECHEMKJOO_DNBNGIGDHIM_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC5A3AC0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAECHEMKJOO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAECHEMKJOO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LAECHEMKJOO) == 0x20, "LAECHEMKJOO size mismatch");
static_assert(offsetof(LAECHEMKJOO, PDENFEFCAGN) == 0x10, "LAECHEMKJOO.PDENFEFCAGN offset mismatch");
static_assert(offsetof(LAECHEMKJOO, EEFMDEHLLFI) == 0x18, "LAECHEMKJOO.EEFMDEHLLFI offset mismatch");
UNITYSDK_DIAG_POP
