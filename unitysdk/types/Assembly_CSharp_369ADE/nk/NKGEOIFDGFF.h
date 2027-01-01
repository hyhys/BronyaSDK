#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NKGEOIFDGFF_CTOR_OFFSET UNITYSDK_OFFSET(0xCCC6620)
#define NKGEOIFDGFF_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xCCC64F0)
#define NKGEOIFDGFF_JMKLBMEHDCG_OFFSET UNITYSDK_OFFSET(0xCCC6540)
#define NKGEOIFDGFF_BNDCKKCCAGG_OFFSET UNITYSDK_OFFSET(0xCCC6590)
#define NKGEOIFDGFF_GLOADGNOLGE_OFFSET UNITYSDK_OFFSET(0xCCC65D0)

namespace offsets {
struct NKGEOIFDGFF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63600u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HBANLBGKNKP = 0x10u;
    static constexpr ::std::size_t kField_JFMEEDGDMKP = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCCC6620u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xCCC64F0u;
    static constexpr ::std::uintptr_t kRva_JMKLBMEHDCG = 0xCCC6540u;
    static constexpr int kSlot_JMKLBMEHDCG = 4;
    static constexpr ::std::uintptr_t kRva_BNDCKKCCAGG = 0xCCC6590u;
    static constexpr int kSlot_BNDCKKCCAGG = 5;
    static constexpr ::std::uintptr_t kRva_GLOADGNOLGE = 0xCCC65D0u;
    static constexpr int kSlot_GLOADGNOLGE = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NKGEOIFDGFF_TypeDefinitionIndex = 63600u;
#pragma pack(push, 1)
class NKGEOIFDGFF : public ::Il2CppObject {
public:
    ::System::Int32 HBANLBGKNKP; // 0x10
    ::System::Int32 JFMEEDGDMKP; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCCC6620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKGEOIFDGFF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKGEOIFDGFF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xCCC64F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKGEOIFDGFF_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKGEOIFDGFF_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JMKLBMEHDCG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JMKLBMEHDCG { static constexpr ::std::uintptr_t rva = 0xCCC6540u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JMKLBMEHDCG"; using Fn = Fn_JMKLBMEHDCG; };
    ::System::Void JMKLBMEHDCG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKGEOIFDGFF_JMKLBMEHDCG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKGEOIFDGFF_JMKLBMEHDCG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JMKLBMEHDCG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_BNDCKKCCAGG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BNDCKKCCAGG { static constexpr ::std::uintptr_t rva = 0xCCC6590u; static constexpr int slot = 5; static constexpr ::std::string_view name = "BNDCKKCCAGG"; using Fn = Fn_BNDCKKCCAGG; };
    ::System::Void BNDCKKCCAGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKGEOIFDGFF_BNDCKKCCAGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKGEOIFDGFF_BNDCKKCCAGG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BNDCKKCCAGG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GLOADGNOLGE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GLOADGNOLGE { static constexpr ::std::uintptr_t rva = 0xCCC65D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GLOADGNOLGE"; using Fn = Fn_GLOADGNOLGE; };
    ::System::Boolean GLOADGNOLGE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKGEOIFDGFF_GLOADGNOLGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKGEOIFDGFF_GLOADGNOLGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GLOADGNOLGE() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NKGEOIFDGFF) == 0x18, "NKGEOIFDGFF size mismatch");
static_assert(offsetof(NKGEOIFDGFF, HBANLBGKNKP) == 0x10, "NKGEOIFDGFF.HBANLBGKNKP offset mismatch");
static_assert(offsetof(NKGEOIFDGFF, JFMEEDGDMKP) == 0x14, "NKGEOIFDGFF.JFMEEDGDMKP offset mismatch");
UNITYSDK_DIAG_POP
