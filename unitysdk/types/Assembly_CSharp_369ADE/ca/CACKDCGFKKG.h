#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CACKDCGFKKG_CTOR_OFFSET UNITYSDK_OFFSET(0xD5207B0)
#define CACKDCGFKKG_GETTRIGGER_OFFSET UNITYSDK_OFFSET(0xD5208D0)
#define CACKDCGFKKG_FILTER_OFFSET UNITYSDK_OFFSET(0xD5209F0)
#define CACKDCGFKKG_EXECUTE_OFFSET UNITYSDK_OFFSET(0xD520AA0)
#define CACKDCGFKKG_TEARDOWN_OFFSET UNITYSDK_OFFSET(0xD521050)
#define CACKDCGFKKG_FFKBFPKEPEN_OFFSET UNITYSDK_OFFSET(0xD520C60)
#define CACKDCGFKKG_NMPLHCJKEOI_OFFSET UNITYSDK_OFFSET(0xD520F00)
#define CACKDCGFKKG_AAJNAFJEDHB_OFFSET UNITYSDK_OFFSET(0xD521180)

namespace offsets {
struct CACKDCGFKKG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81594u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x28u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD5207B0u;
    static constexpr ::std::uintptr_t kRva_GetTrigger = 0xD5208D0u;
    static constexpr int kSlot_GetTrigger = 8;
    static constexpr ::std::uintptr_t kRva_Filter = 0xD5209F0u;
    static constexpr int kSlot_Filter = 9;
    static constexpr ::std::uintptr_t kRva_Execute = 0xD520AA0u;
    static constexpr int kSlot_Execute = 10;
    static constexpr ::std::uintptr_t kRva_TearDown = 0xD521050u;
    static constexpr int kSlot_TearDown = 11;
    static constexpr ::std::uintptr_t kRva_FFKBFPKEPEN = 0xD520C60u;
    static constexpr ::std::uintptr_t kRva_NMPLHCJKEOI = 0xD520F00u;
    static constexpr ::std::uintptr_t kRva_AAJNAFJEDHB = 0xD521180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CACKDCGFKKG_TypeDefinitionIndex = 81594u;
#pragma pack(push, 1)
class CACKDCGFKKG : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::JMHHBMNIJJB* EEFMDEHLLFI; // 0x28
    ::HLJNBBHKKMI* PDENFEFCAGN; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MJAOHLLPLGK*, ::HLJNBBHKKMI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD5207B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MJAOHLLPLGK* a1, ::HLJNBBHKKMI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CACKDCGFKKG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MJAOHLLPLGK*, ::HLJNBBHKKMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CACKDCGFKKG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetTrigger = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetTrigger { static constexpr ::std::uintptr_t rva = 0xD5208D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetTrigger"; using Fn = Fn_GetTrigger; };
    ::Il2CppObject* GetTrigger(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CACKDCGFKKG_GETTRIGGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CACKDCGFKKG_GETTRIGGER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetTrigger(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_Filter = ::System::Boolean (*)(void*, ::LPHINGPIEAJ*, const ::MethodInfo*);
    struct Hook_Filter { static constexpr ::std::uintptr_t rva = 0xD5209F0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Filter"; using Fn = Fn_Filter; };
    ::System::Boolean Filter(::LPHINGPIEAJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CACKDCGFKKG_FILTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LPHINGPIEAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CACKDCGFKKG_FILTER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Filter(::LPHINGPIEAJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::Il2CppList<::LPHINGPIEAJ*>*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xD520AA0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::Il2CppList<::LPHINGPIEAJ*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CACKDCGFKKG_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::LPHINGPIEAJ*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CACKDCGFKKG_EXECUTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::Il2CppList<::LPHINGPIEAJ*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_TearDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TearDown { static constexpr ::std::uintptr_t rva = 0xD521050u; static constexpr int slot = 11; static constexpr ::std::string_view name = "TearDown"; using Fn = Fn_TearDown; };
    ::System::Void TearDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CACKDCGFKKG_TEARDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CACKDCGFKKG_TEARDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TearDown() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_FFKBFPKEPEN = ::System::Void (*)(void*, ::LPHINGPIEAJ*, const ::MethodInfo*);
    struct Hook_FFKBFPKEPEN { static constexpr ::std::uintptr_t rva = 0xD520C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFKBFPKEPEN"; using Fn = Fn_FFKBFPKEPEN; };
    ::System::Void FFKBFPKEPEN(::LPHINGPIEAJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CACKDCGFKKG_FFKBFPKEPEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LPHINGPIEAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CACKDCGFKKG_FFKBFPKEPEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NMPLHCJKEOI = ::System::Void (*)(void*, ::LPHINGPIEAJ*, const ::MethodInfo*);
    struct Hook_NMPLHCJKEOI { static constexpr ::std::uintptr_t rva = 0xD520F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMPLHCJKEOI"; using Fn = Fn_NMPLHCJKEOI; };
    ::System::Void NMPLHCJKEOI(::LPHINGPIEAJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CACKDCGFKKG_NMPLHCJKEOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LPHINGPIEAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CACKDCGFKKG_NMPLHCJKEOI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AAJNAFJEDHB = ::System::Void (*)(void*, ::Entitas::IContext*, ::Entitas::IEntity*, const ::MethodInfo*);
    struct Hook_AAJNAFJEDHB { static constexpr ::std::uintptr_t rva = 0xD521180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAJNAFJEDHB"; using Fn = Fn_AAJNAFJEDHB; };
    ::System::Void AAJNAFJEDHB(::Entitas::IContext* a1, ::Entitas::IEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CACKDCGFKKG_AAJNAFJEDHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IContext*, ::Entitas::IEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CACKDCGFKKG_AAJNAFJEDHB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CACKDCGFKKG) == 0x38, "CACKDCGFKKG size mismatch");
static_assert(offsetof(CACKDCGFKKG, EEFMDEHLLFI) == 0x28, "CACKDCGFKKG.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(CACKDCGFKKG, PDENFEFCAGN) == 0x30, "CACKDCGFKKG.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
