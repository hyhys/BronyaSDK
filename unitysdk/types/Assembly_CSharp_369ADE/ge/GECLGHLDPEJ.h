#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GECLGHLDPEJ_CTOR_OFFSET UNITYSDK_OFFSET(0x17450020)
#define GECLGHLDPEJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17450050)
#define GECLGHLDPEJ_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x17450110)
#define GECLGHLDPEJ_AEPKEDIGHFL_OFFSET UNITYSDK_OFFSET(0x17450AA0)
#define GECLGHLDPEJ_AEPKEDIGHFL_OFFSET_2 UNITYSDK_OFFSET(0x17450C00)
#define GECLGHLDPEJ_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x17450F00)
#define GECLGHLDPEJ_PFEODCIJKPH_OFFSET UNITYSDK_OFFSET(0x17450F50)
#define GECLGHLDPEJ_LLDKMAMCNIA_OFFSET UNITYSDK_OFFSET(0x17451020)

namespace offsets {
struct GECLGHLDPEJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55136u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GJMEBCMNPMK = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17450020u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17450050u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x17450110u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_AEPKEDIGHFL = 0x17450AA0u;
    static constexpr ::std::uintptr_t kRva_AEPKEDIGHFL_2 = 0x17450C00u;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x17450F00u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_PFEODCIJKPH = 0x17450F50u;
    static constexpr ::std::uintptr_t kRva_LLDKMAMCNIA = 0x17451020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GECLGHLDPEJ_TypeDefinitionIndex = 55136u;
#pragma pack(push, 1)
class GECLGHLDPEJ : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::RPG::Client::BubbleTalkConfig* GJMEBCMNPMK; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::DOBGLENDOMB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17450020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::DOBGLENDOMB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GECLGHLDPEJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::DOBGLENDOMB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GECLGHLDPEJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17450050u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GECLGHLDPEJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GECLGHLDPEJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x17450110u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GECLGHLDPEJ_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GECLGHLDPEJ_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_AEPKEDIGHFL = ::System::Void (*)(void*, ::PEEDLCHFAFL*, const ::MethodInfo*);
    struct Hook_AEPKEDIGHFL { static constexpr ::std::uintptr_t rva = 0x17450AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEPKEDIGHFL"; using Fn = Fn_AEPKEDIGHFL; };
    ::System::Void AEPKEDIGHFL(::PEEDLCHFAFL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GECLGHLDPEJ_AEPKEDIGHFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PEEDLCHFAFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GECLGHLDPEJ_AEPKEDIGHFL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AEPKEDIGHFL_2 = ::System::Void (*)(void*, ::MNCOPNHONHO*, const ::MethodInfo*);
    struct Hook_AEPKEDIGHFL_2 { static constexpr ::std::uintptr_t rva = 0x17450C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEPKEDIGHFL"; using Fn = Fn_AEPKEDIGHFL_2; };
    ::System::Void AEPKEDIGHFL_2(::MNCOPNHONHO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GECLGHLDPEJ_AEPKEDIGHFL_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MNCOPNHONHO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GECLGHLDPEJ_AEPKEDIGHFL_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x17450F00u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GECLGHLDPEJ_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GECLGHLDPEJ_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_PFEODCIJKPH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PFEODCIJKPH { static constexpr ::std::uintptr_t rva = 0x17450F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFEODCIJKPH"; using Fn = Fn_PFEODCIJKPH; };
    ::System::Void PFEODCIJKPH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GECLGHLDPEJ_PFEODCIJKPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GECLGHLDPEJ_PFEODCIJKPH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LLDKMAMCNIA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LLDKMAMCNIA { static constexpr ::std::uintptr_t rva = 0x17451020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLDKMAMCNIA"; using Fn = Fn_LLDKMAMCNIA; };
    ::System::Void LLDKMAMCNIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GECLGHLDPEJ_LLDKMAMCNIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GECLGHLDPEJ_LLDKMAMCNIA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GECLGHLDPEJ) == 0x30, "GECLGHLDPEJ size mismatch");
static_assert(offsetof(GECLGHLDPEJ, GJMEBCMNPMK) == 0x28, "GECLGHLDPEJ.GJMEBCMNPMK offset mismatch");
UNITYSDK_DIAG_POP
