#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ZLINQ_LINQ_FROMENUMERABLECONTENT_CTOR_OFFSET UNITYSDK_OFFSET(0x3F31880)
#define ZLINQ_LINQ_FROMENUMERABLECONTENT_THROWIFNOENUMERABLE_OFFSET UNITYSDK_OFFSET(0x3F31890)
#define ZLINQ_LINQ_FROMENUMERABLECONTENT_THROWIFNOENUMERABLE_G_THROW_3_0_OFFSET UNITYSDK_OFFSET(0x21838C20)

namespace ZLinq::Linq {
namespace offsets {
struct FromEnumerableContent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6117u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Source = 0x0u;
    static constexpr ::std::size_t kField_Index = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3F31880u;
    static constexpr ::std::uintptr_t kRva_ThrowIfNoEnumerable = 0x3F31890u;
    static constexpr ::std::uintptr_t kRva_m_ThrowIfNoEnumerable_g_u_Throw_3_0 = 0x21838C20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FromEnumerableContent_TypeDefinitionIndex = 6117u;
#pragma pack(push, 1)
struct FromEnumerableContent {
    ::Il2CppObject* Source; // 0x0
    ::System::Int32 Index; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3F31880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZLINQ_LINQ_FROMENUMERABLECONTENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZLINQ_LINQ_FROMENUMERABLECONTENT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ThrowIfNoEnumerable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ThrowIfNoEnumerable { static constexpr ::std::uintptr_t rva = 0x3F31890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowIfNoEnumerable"; using Fn = Fn_ThrowIfNoEnumerable; };
    ::System::Void ThrowIfNoEnumerable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZLINQ_LINQ_FROMENUMERABLECONTENT_THROWIFNOENUMERABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZLINQ_LINQ_FROMENUMERABLECONTENT_THROWIFNOENUMERABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ThrowIfNoEnumerable_g_u_Throw_3_0 = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_ThrowIfNoEnumerable_g_u_Throw_3_0 { static constexpr ::std::uintptr_t rva = 0x21838C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ThrowIfNoEnumerable>g__Throw|3_0"; using Fn = Fn_m_ThrowIfNoEnumerable_g_u_Throw_3_0; };
    static ::System::Void m_ThrowIfNoEnumerable_g_u_Throw_3_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZLINQ_LINQ_FROMENUMERABLECONTENT_THROWIFNOENUMERABLE_G_THROW_3_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZLINQ_LINQ_FROMENUMERABLECONTENT_THROWIFNOENUMERABLE_G_THROW_3_0_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FromEnumerableContent) == 0x10, "FromEnumerableContent size mismatch");
static_assert(offsetof(FromEnumerableContent, Source) == 0x0, "FromEnumerableContent.Source offset mismatch");
static_assert(offsetof(FromEnumerableContent, Index) == 0x8, "FromEnumerableContent.Index offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZLinq::Linq
