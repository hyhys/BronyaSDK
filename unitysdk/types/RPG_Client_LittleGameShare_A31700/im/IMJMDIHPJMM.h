#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IMJMDIHPJMM_CTOR_OFFSET UNITYSDK_OFFSET(0x1E6A7370)
#define IMJMDIHPJMM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E6A7410)
#define IMJMDIHPJMM_OPJPBGLJPDD_OFFSET UNITYSDK_OFFSET(0x1E6A7600)
#define IMJMDIHPJMM_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x1E6A7950)
#define IMJMDIHPJMM_MLHNJDFJFKN_OFFSET UNITYSDK_OFFSET(0x1E6A7AC0)
#define IMJMDIHPJMM_HOAGKFLIINL_OFFSET UNITYSDK_OFFSET(0x1E6A7B80)

namespace offsets {
struct IMJMDIHPJMM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38700u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AKKMCBDDMKA = 0x10u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E6A7370u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E6A7410u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_OPJPBGLJPDD = 0x1E6A7600u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x1E6A7950u;
    static constexpr ::std::uintptr_t kRva_MLHNJDFJFKN = 0x1E6A7AC0u;
    static constexpr ::std::uintptr_t kRva_HOAGKFLIINL = 0x1E6A7B80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IMJMDIHPJMM_TypeDefinitionIndex = 38700u;
#pragma pack(push, 1)
class IMJMDIHPJMM : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::CFEFEPIDGKB*>* AKKMCBDDMKA; // 0x10
    ::PLMODIOCPAF* PDENFEFCAGN; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PLMODIOCPAF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E6A7370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PLMODIOCPAF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMJMDIHPJMM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PLMODIOCPAF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMJMDIHPJMM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E6A7410u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMJMDIHPJMM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMJMDIHPJMM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OPJPBGLJPDD = ::System::Void (*)(void*, ::System::UInt32, ::MDHODFHBAAO*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OPJPBGLJPDD { static constexpr ::std::uintptr_t rva = 0x1E6A7600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPJPBGLJPDD"; using Fn = Fn_OPJPBGLJPDD; };
    ::System::Void OPJPBGLJPDD(::System::UInt32 a1, ::MDHODFHBAAO* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMJMDIHPJMM_OPJPBGLJPDD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::MDHODFHBAAO*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMJMDIHPJMM_OPJPBGLJPDD_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x1E6A7950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMJMDIHPJMM_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMJMDIHPJMM_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MLHNJDFJFKN = ::RPG::Client::LittleGameShare::TeamTowersCore::TeamTowersInputActionType (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MLHNJDFJFKN { static constexpr ::std::uintptr_t rva = 0x1E6A7AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLHNJDFJFKN"; using Fn = Fn_MLHNJDFJFKN; };
    ::RPG::Client::LittleGameShare::TeamTowersCore::TeamTowersInputActionType MLHNJDFJFKN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMJMDIHPJMM_MLHNJDFJFKN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGameShare::TeamTowersCore::TeamTowersInputActionType (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMJMDIHPJMM_MLHNJDFJFKN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HOAGKFLIINL = ::CFEFEPIDGKB* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HOAGKFLIINL { static constexpr ::std::uintptr_t rva = 0x1E6A7B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOAGKFLIINL"; using Fn = Fn_HOAGKFLIINL; };
    ::CFEFEPIDGKB* HOAGKFLIINL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMJMDIHPJMM_HOAGKFLIINL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CFEFEPIDGKB* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMJMDIHPJMM_HOAGKFLIINL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IMJMDIHPJMM) == 0x20, "IMJMDIHPJMM size mismatch");
static_assert(offsetof(IMJMDIHPJMM, AKKMCBDDMKA) == 0x10, "IMJMDIHPJMM.AKKMCBDDMKA offset mismatch");
static_assert(offsetof(IMJMDIHPJMM, PDENFEFCAGN) == 0x18, "IMJMDIHPJMM.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
