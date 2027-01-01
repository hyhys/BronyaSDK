#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DGEPOBDMLDJ_LBPGFHGHPAD_EQUALS_OFFSET UNITYSDK_OFFSET(0x3EE3080)
#define DGEPOBDMLDJ_LBPGFHGHPAD_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3EE30A0)

namespace offsets {
struct DGEPOBDMLDJ__LBPGFHGHPAD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6557u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HOGICPACECN = 0x0u;
    static constexpr ::std::size_t kField_MJMHAEKELII = 0x0u;
    static constexpr ::std::size_t kField_CEKPPFDAKNP = 0x0u;
    static constexpr ::std::size_t kField_EHDGBALHHEF = 0x0u;
    static constexpr ::std::size_t kField_HILDDAPBOFF = 0x0u;
    static constexpr ::std::size_t kField_ALEDPHNAOKN = 0x0u;
    static constexpr ::std::size_t kField_PFGLFOAIFCH = 0x0u;
    static constexpr ::std::size_t kField_MJPALIMBHFK = 0x0u;
    static constexpr ::std::size_t kField_LCAAPLIOBON = 0x0u;
    static constexpr ::std::size_t kField_PMDKNFNIFKA = 0x0u;
    static constexpr ::std::size_t kField_LFDCHJLKHBO = 0x0u;
    static constexpr ::std::size_t kField_LOABAABNLBP = 0x0u;
    static constexpr ::std::size_t kField_CGBJFLPDNAF = 0x0u;
    static constexpr ::std::size_t kField_HGHGKGHKFNE = 0x0u;
    static constexpr ::std::size_t kField_MMIFIBPICCI = 0x0u;
    static constexpr ::std::size_t kField_NPAEFOFGGIE = 0x0u;
    static constexpr ::std::size_t kField_MIHFKBPAFGE = 0x0u;
    static constexpr ::std::size_t kField_DCIDADFJMLM = 0x0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3EE3080u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3EE30A0u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DGEPOBDMLDJ__LBPGFHGHPAD_TypeDefinitionIndex = 6557u;
#pragma pack(push, 1)
struct DGEPOBDMLDJ__LBPGFHGHPAD {
    ::System::Boolean HOGICPACECN; // 0x0
    ::std::uint8_t _tail_pad_0x1[0xF];
    [[nodiscard]] ::System::SByte& MJMHAEKELII() noexcept { return *reinterpret_cast<::System::SByte*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::SByte const& MJMHAEKELII() const noexcept { return *reinterpret_cast<::System::SByte const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::Byte& CEKPPFDAKNP() noexcept { return *reinterpret_cast<::System::Byte*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::Byte const& CEKPPFDAKNP() const noexcept { return *reinterpret_cast<::System::Byte const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::Char& EHDGBALHHEF() noexcept { return *reinterpret_cast<::System::Char*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::Char const& EHDGBALHHEF() const noexcept { return *reinterpret_cast<::System::Char const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::Int16& HILDDAPBOFF() noexcept { return *reinterpret_cast<::System::Int16*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::Int16 const& HILDDAPBOFF() const noexcept { return *reinterpret_cast<::System::Int16 const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::UInt16& ALEDPHNAOKN() noexcept { return *reinterpret_cast<::System::UInt16*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::UInt16 const& ALEDPHNAOKN() const noexcept { return *reinterpret_cast<::System::UInt16 const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::Int32& PFGLFOAIFCH() noexcept { return *reinterpret_cast<::System::Int32*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::Int32 const& PFGLFOAIFCH() const noexcept { return *reinterpret_cast<::System::Int32 const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::UInt32& MJPALIMBHFK() noexcept { return *reinterpret_cast<::System::UInt32*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::UInt32 const& MJPALIMBHFK() const noexcept { return *reinterpret_cast<::System::UInt32 const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::Int64& LCAAPLIOBON() noexcept { return *reinterpret_cast<::System::Int64*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::Int64 const& LCAAPLIOBON() const noexcept { return *reinterpret_cast<::System::Int64 const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::UInt64& PMDKNFNIFKA() noexcept { return *reinterpret_cast<::System::UInt64*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::UInt64 const& PMDKNFNIFKA() const noexcept { return *reinterpret_cast<::System::UInt64 const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::Single& LFDCHJLKHBO() noexcept { return *reinterpret_cast<::System::Single*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::Single const& LFDCHJLKHBO() const noexcept { return *reinterpret_cast<::System::Single const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::Double& LOABAABNLBP() noexcept { return *reinterpret_cast<::System::Double*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::Double const& LOABAABNLBP() const noexcept { return *reinterpret_cast<::System::Double const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::UnityEngine::Vector2& CGBJFLPDNAF() noexcept { return *reinterpret_cast<::UnityEngine::Vector2*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::UnityEngine::Vector2 const& CGBJFLPDNAF() const noexcept { return *reinterpret_cast<::UnityEngine::Vector2 const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::UnityEngine::Vector3& HGHGKGHKFNE() noexcept { return *reinterpret_cast<::UnityEngine::Vector3*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::UnityEngine::Vector3 const& HGHGKGHKFNE() const noexcept { return *reinterpret_cast<::UnityEngine::Vector3 const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::UnityEngine::Vector4& MMIFIBPICCI() noexcept { return *reinterpret_cast<::UnityEngine::Vector4*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::UnityEngine::Vector4 const& MMIFIBPICCI() const noexcept { return *reinterpret_cast<::UnityEngine::Vector4 const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::UnityEngine::Quaternion& NPAEFOFGGIE() noexcept { return *reinterpret_cast<::UnityEngine::Quaternion*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::UnityEngine::Quaternion const& NPAEFOFGGIE() const noexcept { return *reinterpret_cast<::UnityEngine::Quaternion const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::UnityEngine::Color& MIHFKBPAFGE() noexcept { return *reinterpret_cast<::UnityEngine::Color*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::UnityEngine::Color const& MIHFKBPAFGE() const noexcept { return *reinterpret_cast<::UnityEngine::Color const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::UnityEngine::Color32& DCIDADFJMLM() noexcept { return *reinterpret_cast<::UnityEngine::Color32*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::UnityEngine::Color32 const& DCIDADFJMLM() const noexcept { return *reinterpret_cast<::UnityEngine::Color32 const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3EE3080u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGEPOBDMLDJ_LBPGFHGHPAD_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGEPOBDMLDJ_LBPGFHGHPAD_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3EE30A0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGEPOBDMLDJ_LBPGFHGHPAD_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGEPOBDMLDJ_LBPGFHGHPAD_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DGEPOBDMLDJ__LBPGFHGHPAD) == 0x10, "DGEPOBDMLDJ__LBPGFHGHPAD size mismatch");
static_assert(offsetof(DGEPOBDMLDJ__LBPGFHGHPAD, HOGICPACECN) == 0x0, "DGEPOBDMLDJ__LBPGFHGHPAD.HOGICPACECN offset mismatch");
UNITYSDK_DIAG_POP
