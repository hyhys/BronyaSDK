#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KEGKMCIGOOP_CTOR_OFFSET UNITYSDK_OFFSET(0xC2EF000)
#define KEGKMCIGOOP_GELCGNKGEMN_OFFSET UNITYSDK_OFFSET(0xC2EF460)
#define KEGKMCIGOOP_GDEJKMCGIMO_OFFSET UNITYSDK_OFFSET(0xC2EF740)
#define KEGKMCIGOOP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC2EF960)

namespace offsets {
struct KEGKMCIGOOP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51810u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OHLCAJMAAKH = 0x10u;
    static constexpr ::std::size_t kField_DFHDMFHHAOH = 0x18u;
    static constexpr ::std::size_t kField_PEOHNLJEFLJ = 0x20u;
    static constexpr ::std::size_t kField_LLOGGOIPHBC = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2EF000u;
    static constexpr ::std::uintptr_t kRva_GELCGNKGEMN = 0xC2EF460u;
    static constexpr ::std::uintptr_t kRva_GDEJKMCGIMO = 0xC2EF740u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC2EF960u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KEGKMCIGOOP_TypeDefinitionIndex = 51810u;
#pragma pack(push, 1)
class KEGKMCIGOOP : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass5_0 = ::KEGKMCIGOOP__u_u_c_u_DisplayClass5_0;
    ::Il2CppObject* OHLCAJMAAKH; // 0x10
    ::Il2CppObject* DFHDMFHHAOH; // 0x18
    ::RPG::Client::TabView* PEOHNLJEFLJ; // 0x20
    ::Il2CppDictionary<::EDNECKFHLEM*, ::System::IDisposable*>* LLOGGOIPHBC; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::TabView*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2EF000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::TabView* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEGKMCIGOOP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TabView*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEGKMCIGOOP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GELCGNKGEMN = ::System::Void (*)(void*, ::EDNECKFHLEM*, const ::MethodInfo*);
    struct Hook_GELCGNKGEMN { static constexpr ::std::uintptr_t rva = 0xC2EF460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GELCGNKGEMN"; using Fn = Fn_GELCGNKGEMN; };
    ::System::Void GELCGNKGEMN(::EDNECKFHLEM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEGKMCIGOOP_GELCGNKGEMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EDNECKFHLEM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEGKMCIGOOP_GELCGNKGEMN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GDEJKMCGIMO = ::System::Void (*)(void*, ::EDNECKFHLEM*, const ::MethodInfo*);
    struct Hook_GDEJKMCGIMO { static constexpr ::std::uintptr_t rva = 0xC2EF740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDEJKMCGIMO"; using Fn = Fn_GDEJKMCGIMO; };
    ::System::Void GDEJKMCGIMO(::EDNECKFHLEM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEGKMCIGOOP_GDEJKMCGIMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EDNECKFHLEM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEGKMCIGOOP_GDEJKMCGIMO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC2EF960u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEGKMCIGOOP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEGKMCIGOOP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KEGKMCIGOOP) == 0x30, "KEGKMCIGOOP size mismatch");
static_assert(offsetof(KEGKMCIGOOP, OHLCAJMAAKH) == 0x10, "KEGKMCIGOOP.OHLCAJMAAKH offset mismatch");
static_assert(offsetof(KEGKMCIGOOP, DFHDMFHHAOH) == 0x18, "KEGKMCIGOOP.DFHDMFHHAOH offset mismatch");
static_assert(offsetof(KEGKMCIGOOP, PEOHNLJEFLJ) == 0x20, "KEGKMCIGOOP.PEOHNLJEFLJ offset mismatch");
static_assert(offsetof(KEGKMCIGOOP, LLOGGOIPHBC) == 0x28, "KEGKMCIGOOP.LLOGGOIPHBC offset mismatch");
UNITYSDK_DIAG_POP
