#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define POGMNKLPKGM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3BFDF0)
#define POGMNKLPKGM_CCTOR_OFFSET UNITYSDK_OFFSET(0x1F3BFF00)
#define POGMNKLPKGM_CREATENATIVEDICTIONARY_OFFSET UNITYSDK_OFFSET(0x1F3BFE40)
#define POGMNKLPKGM_READROW_OFFSET UNITYSDK_OFFSET(0x1F3BFEA0)

namespace offsets {
struct POGMNKLPKGM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11137u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_OBNANPFLCOO = 0x13310u;
    static constexpr ::std::uint32_t kStatic_LLFPDGEEGCD = 0x13318u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3BFDF0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1F3BFF00u;
    static constexpr ::std::uintptr_t kRva_CreateNativeDictionary = 0x1F3BFE40u;
    static constexpr int kSlot_CreateNativeDictionary = 5;
    static constexpr ::std::uintptr_t kRva_ReadRow = 0x1F3BFEA0u;
    static constexpr int kSlot_ReadRow = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t POGMNKLPKGM_TypeDefinitionIndex = 11137u;
#pragma pack(push, 1)
class POGMNKLPKGM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::POGMNKLPKGM** StaticGet_OBNANPFLCOO() noexcept {
        return reinterpret_cast<::POGMNKLPKGM**>(::Il2CppClass::GetStaticFieldFromIndex(POGMNKLPKGM_TypeDefinitionIndex, 0x13310u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_LLFPDGEEGCD() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(POGMNKLPKGM_TypeDefinitionIndex, 0x13318u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3BFDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POGMNKLPKGM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POGMNKLPKGM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1F3BFF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POGMNKLPKGM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POGMNKLPKGM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CreateNativeDictionary = ::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CreateNativeDictionary { static constexpr ::std::uintptr_t rva = 0x1F3BFE40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CreateNativeDictionary"; using Fn = Fn_CreateNativeDictionary; };
    ::Il2CppObject* CreateNativeDictionary(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POGMNKLPKGM_CREATENATIVEDICTIONARY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POGMNKLPKGM_CREATENATIVEDICTIONARY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_CreateNativeDictionary(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_ReadRow = ::System::Void (*)(void*, ::FCOEMCEDLNL*, ::System::UInt64*, ::System::Int32*, ::System::Int32*, ::System::Byte*, const ::MethodInfo*);
    struct Hook_ReadRow { static constexpr ::std::uintptr_t rva = 0x1F3BFEA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "ReadRow"; using Fn = Fn_ReadRow; };
    ::System::Void ReadRow(::FCOEMCEDLNL* a1, ::System::UInt64* a2, ::System::Int32* a3, ::System::Int32* a4, ::System::Byte* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POGMNKLPKGM_READROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FCOEMCEDLNL*, ::System::UInt64*, ::System::Int32*, ::System::Int32*, ::System::Byte*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POGMNKLPKGM_READROW_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Void CallVirtual_ReadRow(::FCOEMCEDLNL* a1, ::System::UInt64* a2, ::System::Int32* a3, ::System::Int32* a4, ::System::Byte* a5) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3, a4, a5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
