#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AEKGDIKDFDK_CTOR_OFFSET UNITYSDK_OFFSET(0x20D6BE10)
#define AEKGDIKDFDK_SET_OFFSET UNITYSDK_OFFSET(0x20D6BA40)
#define AEKGDIKDFDK_HJNHPDOLMJA_OFFSET UNITYSDK_OFFSET(0x20D6BBD0)
#define AEKGDIKDFDK_EIJBJAOAJHG_OFFSET UNITYSDK_OFFSET(0x20D6BD90)

namespace offsets {
struct AEKGDIKDFDK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36900u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NCKKCDFPCMF = 0x10u;
    static constexpr ::std::size_t kField_GILCAMPLLLN = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20D6BE10u;
    static constexpr ::std::uintptr_t kRva_Set = 0x20D6BA40u;
    static constexpr int kSlot_Set = 4;
    static constexpr ::std::uintptr_t kRva_HJNHPDOLMJA = 0x20D6BBD0u;
    static constexpr ::std::uintptr_t kRva_EIJBJAOAJHG = 0x20D6BD90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AEKGDIKDFDK_TypeDefinitionIndex = 36900u;
#pragma pack(push, 1)
class AEKGDIKDFDK : public ::Il2CppObject {
public:
    ::System::UInt32 NCKKCDFPCMF; // 0x10
    ::System::UInt32 GILCAMPLLLN; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20D6BE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEKGDIKDFDK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEKGDIKDFDK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Set = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Set { static constexpr ::std::uintptr_t rva = 0x20D6BA40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Set"; using Fn = Fn_Set; };
    ::System::Void Set(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEKGDIKDFDK_SET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEKGDIKDFDK_SET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Set(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_HJNHPDOLMJA = ::System::UInt32 (*)(::AJKLCFNAHBH*, const ::MethodInfo*);
    struct Hook_HJNHPDOLMJA { static constexpr ::std::uintptr_t rva = 0x20D6BBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJNHPDOLMJA"; using Fn = Fn_HJNHPDOLMJA; };
    static ::System::UInt32 HJNHPDOLMJA(::AJKLCFNAHBH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEKGDIKDFDK_HJNHPDOLMJA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::AJKLCFNAHBH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEKGDIKDFDK_HJNHPDOLMJA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EIJBJAOAJHG = ::System::UInt32 (*)(::AJKLCFNAHBH*, const ::MethodInfo*);
    struct Hook_EIJBJAOAJHG { static constexpr ::std::uintptr_t rva = 0x20D6BD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIJBJAOAJHG"; using Fn = Fn_EIJBJAOAJHG; };
    static ::System::UInt32 EIJBJAOAJHG(::AJKLCFNAHBH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEKGDIKDFDK_EIJBJAOAJHG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::AJKLCFNAHBH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEKGDIKDFDK_EIJBJAOAJHG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AEKGDIKDFDK) == 0x18, "AEKGDIKDFDK size mismatch");
static_assert(offsetof(AEKGDIKDFDK, NCKKCDFPCMF) == 0x10, "AEKGDIKDFDK.NCKKCDFPCMF offset mismatch");
static_assert(offsetof(AEKGDIKDFDK, GILCAMPLLLN) == 0x14, "AEKGDIKDFDK.GILCAMPLLLN offset mismatch");
UNITYSDK_DIAG_POP
